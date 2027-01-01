#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ka/KAANKGHDHCB.h"

#define CKACEBFECAN_CTOR_OFFSET UNITYSDK_OFFSET(0xEA97DE0)
#define CKACEBFECAN_HKKFFCBJOKM_OFFSET UNITYSDK_OFFSET(0xEA98730)
#define CKACEBFECAN_GJAKOPNAEOL_OFFSET UNITYSDK_OFFSET(0xEA98D00)
#define CKACEBFECAN_IACEDGDOLMD_OFFSET UNITYSDK_OFFSET(0xEA98D80)

namespace offsets {
struct CKACEBFECAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88521u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x20u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA97DE0u;
    static constexpr ::std::uintptr_t kRva_HKKFFCBJOKM = 0xEA98730u;
    static constexpr int kSlot_HKKFFCBJOKM = 4;
    static constexpr ::std::uintptr_t kRva_GJAKOPNAEOL = 0xEA98D00u;
    static constexpr ::std::uintptr_t kRva_IACEDGDOLMD = 0xEA98D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKACEBFECAN_TypeDefinitionIndex = 88521u;
#pragma pack(push, 1)
class CKACEBFECAN : public ::KAANKGHDHCB {
public:
    ::System::String* FODBMMCKAEN; // 0x20
    ::System::String* MNDFOPKBHKP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA97DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKACEBFECAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKACEBFECAN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HKKFFCBJOKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKKFFCBJOKM { static constexpr ::std::uintptr_t rva = 0xEA98730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HKKFFCBJOKM"; using Fn = Fn_HKKFFCBJOKM; };
    ::System::Void HKKFFCBJOKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKACEBFECAN_HKKFFCBJOKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKACEBFECAN_HKKFFCBJOKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HKKFFCBJOKM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GJAKOPNAEOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GJAKOPNAEOL { static constexpr ::std::uintptr_t rva = 0xEA98D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAKOPNAEOL"; using Fn = Fn_GJAKOPNAEOL; };
    ::System::Boolean GJAKOPNAEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKACEBFECAN_GJAKOPNAEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKACEBFECAN_GJAKOPNAEOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IACEDGDOLMD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IACEDGDOLMD { static constexpr ::std::uintptr_t rva = 0xEA98D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IACEDGDOLMD"; using Fn = Fn_IACEDGDOLMD; };
    ::System::Int32 IACEDGDOLMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKACEBFECAN_IACEDGDOLMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKACEBFECAN_IACEDGDOLMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKACEBFECAN) == 0x30, "CKACEBFECAN size mismatch");
static_assert(offsetof(CKACEBFECAN, FODBMMCKAEN) == 0x20, "CKACEBFECAN.FODBMMCKAEN offset mismatch");
static_assert(offsetof(CKACEBFECAN, MNDFOPKBHKP) == 0x28, "CKACEBFECAN.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
