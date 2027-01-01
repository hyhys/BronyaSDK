#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGOFJCNEAFM_CTOR_OFFSET UNITYSDK_OFFSET(0xF57C910)
#define AGOFJCNEAFM_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xF57C700)
#define AGOFJCNEAFM_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xF57C8B0)

namespace offsets {
struct AGOFJCNEAFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71846u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJLDPMLBAJB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF57C910u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xF57C700u;
    static constexpr int kSlot_GGNBOEIMEPM = 7;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xF57C8B0u;
    static constexpr int kSlot_LJOLGCNKIEH = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGOFJCNEAFM_TypeDefinitionIndex = 71846u;
#pragma pack(push, 1)
class AGOFJCNEAFM : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::std::uint8_t LJLDPMLBAJB[0xC]; // 0x28 (opaque: System.Nullable<UnityEngine.Vector2>)
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF57C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOFJCNEAFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOFJCNEAFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xF57C700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOFJCNEAFM_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOFJCNEAFM_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xF57C8B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGOFJCNEAFM_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGOFJCNEAFM_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGOFJCNEAFM) == 0x38, "AGOFJCNEAFM size mismatch");
static_assert(offsetof(AGOFJCNEAFM, LJLDPMLBAJB) == 0x28, "AGOFJCNEAFM.LJLDPMLBAJB offset mismatch");
UNITYSDK_DIAG_POP
