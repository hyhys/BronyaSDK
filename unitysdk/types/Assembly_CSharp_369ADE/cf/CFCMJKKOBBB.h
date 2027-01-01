#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jf/JFMOKAKOEEJ.h"

#define CFCMJKKOBBB_CTOR_OFFSET UNITYSDK_OFFSET(0xDD76C20)
#define CFCMJKKOBBB_GNADABFLEFM_OFFSET UNITYSDK_OFFSET(0xDD76C50)
#define CFCMJKKOBBB_NGNLDBLPANG_OFFSET UNITYSDK_OFFSET(0xDD76D50)

namespace offsets {
struct CFCMJKKOBBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD76C20u;
    static constexpr ::std::uintptr_t kRva_GNADABFLEFM = 0xDD76C50u;
    static constexpr int kSlot_GNADABFLEFM = 5;
    static constexpr ::std::uintptr_t kRva_NGNLDBLPANG = 0xDD76D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFCMJKKOBBB_TypeDefinitionIndex = 68855u;
#pragma pack(push, 1)
class CFCMJKKOBBB : public ::JFMOKAKOEEJ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD76C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ItemDisplaySortNewRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCMJKKOBBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemDisplaySortNewRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCMJKKOBBB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNADABFLEFM = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GNADABFLEFM { static constexpr ::std::uintptr_t rva = 0xDD76C50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GNADABFLEFM"; using Fn = Fn_GNADABFLEFM; };
    ::System::Boolean GNADABFLEFM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCMJKKOBBB_GNADABFLEFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCMJKKOBBB_GNADABFLEFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GNADABFLEFM(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NGNLDBLPANG = ::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*);
    struct Hook_NGNLDBLPANG { static constexpr ::std::uintptr_t rva = 0xDD76D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGNLDBLPANG"; using Fn = Fn_NGNLDBLPANG; };
    ::RPG::GameCore::ItemSubType NGNLDBLPANG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFCMJKKOBBB_NGNLDBLPANG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemSubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFCMJKKOBBB_NGNLDBLPANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFCMJKKOBBB) == 0x20, "CFCMJKKOBBB size mismatch");
UNITYSDK_DIAG_POP
