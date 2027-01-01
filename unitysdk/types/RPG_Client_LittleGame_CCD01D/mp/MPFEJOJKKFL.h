#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ok/OKPFLOFNBJC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimOrthoDirection.h"

#define MPFEJOJKKFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E940AF0)
#define MPFEJOJKKFL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E940A30)

namespace offsets {
struct MPFEJOJKKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45171u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NBKDDFNGGBP = 0x100u;
    static constexpr ::std::size_t kField_FFHIEMCJDJJ = 0x104u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E940AF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E940A30u;
    static constexpr int kSlot_Clear = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPFEJOJKKFL_TypeDefinitionIndex = 45171u;
#pragma pack(push, 1)
class MPFEJOJKKFL : public ::OKPFLOFNBJC {
public:
    ::System::Boolean NBKDDFNGGBP; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::RPG::GameCore::FiveDimOrthoDirection FFHIEMCJDJJ; // 0x104
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E940AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFEJOJKKFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFEJOJKKFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E940A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPFEJOJKKFL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPFEJOJKKFL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPFEJOJKKFL) == 0x108, "MPFEJOJKKFL size mismatch");
static_assert(offsetof(MPFEJOJKKFL, NBKDDFNGGBP) == 0x100, "MPFEJOJKKFL.NBKDDFNGGBP offset mismatch");
static_assert(offsetof(MPFEJOJKKFL, FFHIEMCJDJJ) == 0x104, "MPFEJOJKKFL.FFHIEMCJDJJ offset mismatch");
UNITYSDK_DIAG_POP
