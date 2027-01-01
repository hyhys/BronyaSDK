#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFFJHMKJJGB_CTOR_OFFSET UNITYSDK_OFFSET(0x1717A550)
#define FFFJHMKJJGB_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0x1717A2B0)
#define FFFJHMKJJGB_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1717A3D0)

namespace offsets {
struct FFFJHMKJJGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71850u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAGEBMIOEGN = 0x28u;
    static constexpr ::std::size_t kField_PDLCENKDNGO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1717A550u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0x1717A2B0u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x1717A3D0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFFJHMKJJGB_TypeDefinitionIndex = 71850u;
#pragma pack(push, 1)
class FFFJHMKJJGB : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Int32 GAGEBMIOEGN; // 0x28
    ::System::Single PDLCENKDNGO; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1717A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFJHMKJJGB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFJHMKJJGB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0x1717A2B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFJHMKJJGB_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFJHMKJJGB_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x1717A3D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFJHMKJJGB_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFJHMKJJGB_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFFJHMKJJGB) == 0x30, "FFFJHMKJJGB size mismatch");
static_assert(offsetof(FFFJHMKJJGB, GAGEBMIOEGN) == 0x28, "FFFJHMKJJGB.GAGEBMIOEGN offset mismatch");
static_assert(offsetof(FFFJHMKJJGB, PDLCENKDNGO) == 0x2C, "FFFJHMKJJGB.PDLCENKDNGO offset mismatch");
UNITYSDK_DIAG_POP
