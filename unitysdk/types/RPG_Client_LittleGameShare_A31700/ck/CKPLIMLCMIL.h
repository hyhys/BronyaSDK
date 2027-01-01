#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceCellType.h"

#define CKPLIMLCMIL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC6AE0)
#define CKPLIMLCMIL_KPPBAJJNIII_OFFSET UNITYSDK_OFFSET(0x3EC6AF0)

namespace offsets {
struct CKPLIMLCMIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38809u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDIGGOLJIBJ = 0x0u;
    static constexpr ::std::size_t kField_FACIFJMPDCC = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC6AE0u;
    static constexpr ::std::uintptr_t kRva_KPPBAJJNIII = 0x3EC6AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKPLIMLCMIL_TypeDefinitionIndex = 38809u;
#pragma pack(push, 1)
struct CKPLIMLCMIL {
    ::RPG::GameCore::CakeRaceCellType GDIGGOLJIBJ; // 0x0
    ::System::Int32 FACIFJMPDCC; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPLIMLCMIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPLIMLCMIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPPBAJJNIII = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KPPBAJJNIII { static constexpr ::std::uintptr_t rva = 0x3EC6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPPBAJJNIII"; using Fn = Fn_KPPBAJJNIII; };
    ::System::Boolean KPPBAJJNIII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPLIMLCMIL_KPPBAJJNIII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPLIMLCMIL_KPPBAJJNIII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKPLIMLCMIL) == 0x8, "CKPLIMLCMIL size mismatch");
static_assert(offsetof(CKPLIMLCMIL, GDIGGOLJIBJ) == 0x0, "CKPLIMLCMIL.GDIGGOLJIBJ offset mismatch");
static_assert(offsetof(CKPLIMLCMIL, FACIFJMPDCC) == 0x4, "CKPLIMLCMIL.FACIFJMPDCC offset mismatch");
UNITYSDK_DIAG_POP
