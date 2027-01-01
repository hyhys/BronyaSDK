#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLFIGBPHLHI.h"

#define NJJKJBDLBHC_CTOR_OFFSET UNITYSDK_OFFSET(0xCCAB0D0)
#define NJJKJBDLBHC_HIAEBCGCGHA_OFFSET UNITYSDK_OFFSET(0xCCAAF50)
#define NJJKJBDLBHC_POPMHMGOMNG_OFFSET UNITYSDK_OFFSET(0xCCAAF60)
#define NJJKJBDLBHC_AANAPJIAFEH_OFFSET UNITYSDK_OFFSET(0xCCAAF70)
#define NJJKJBDLBHC_EBHLHNDLBHI_OFFSET UNITYSDK_OFFSET(0xCCAAF80)
#define NJJKJBDLBHC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCAAF90)
#define NJJKJBDLBHC_EJLDDHIMBEM_OFFSET UNITYSDK_OFFSET(0xCCAB0F0)
#define NJJKJBDLBHC_STARTWITHTARGET_OFFSET UNITYSDK_OFFSET(0xCCAB190)
#define NJJKJBDLBHC_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xCCAB320)
#define NJJKJBDLBHC_ISDONE_OFFSET UNITYSDK_OFFSET(0xCCAB400)
#define NJJKJBDLBHC_STEP_OFFSET UNITYSDK_OFFSET(0xCCAB4D0)

namespace offsets {
struct NJJKJBDLBHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76849u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKMOAFJIKEA = 0x28u;
    static constexpr ::std::size_t kField_HNBFIBEMJAO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCAB0D0u;
    static constexpr ::std::uintptr_t kRva_HIAEBCGCGHA = 0xCCAAF50u;
    static constexpr ::std::uintptr_t kRva_POPMHMGOMNG = 0xCCAAF60u;
    static constexpr ::std::uintptr_t kRva_AANAPJIAFEH = 0xCCAAF70u;
    static constexpr ::std::uintptr_t kRva_EBHLHNDLBHI = 0xCCAAF80u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCAAF90u;
    static constexpr ::std::uintptr_t kRva_EJLDDHIMBEM = 0xCCAB0F0u;
    static constexpr ::std::uintptr_t kRva_StartWithTarget = 0xCCAB190u;
    static constexpr int kSlot_StartWithTarget = 4;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xCCAB320u;
    static constexpr int kSlot_HFKFNFKIEON = 6;
    static constexpr ::std::uintptr_t kRva_IsDone = 0xCCAB400u;
    static constexpr int kSlot_IsDone = 9;
    static constexpr ::std::uintptr_t kRva_Step = 0xCCAB4D0u;
    static constexpr int kSlot_Step = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJJKJBDLBHC_TypeDefinitionIndex = 76849u;
#pragma pack(push, 1)
class NJJKJBDLBHC : public ::CLFIGBPHLHI {
public:
    ::LEEEMFAEDLN* GKMOAFJIKEA; // 0x28
    ::System::Single HNBFIBEMJAO; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCAB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIAEBCGCGHA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HIAEBCGCGHA { static constexpr ::std::uintptr_t rva = 0xCCAAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIAEBCGCGHA"; using Fn = Fn_HIAEBCGCGHA; };
    ::System::Single HIAEBCGCGHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_HIAEBCGCGHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_HIAEBCGCGHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POPMHMGOMNG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_POPMHMGOMNG { static constexpr ::std::uintptr_t rva = 0xCCAAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPMHMGOMNG"; using Fn = Fn_POPMHMGOMNG; };
    ::System::Void POPMHMGOMNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_POPMHMGOMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_POPMHMGOMNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AANAPJIAFEH = ::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*);
    struct Hook_AANAPJIAFEH { static constexpr ::std::uintptr_t rva = 0xCCAAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANAPJIAFEH"; using Fn = Fn_AANAPJIAFEH; };
    ::LEEEMFAEDLN* AANAPJIAFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_AANAPJIAFEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_AANAPJIAFEH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBHLHNDLBHI = ::System::Void (*)(void*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook_EBHLHNDLBHI { static constexpr ::std::uintptr_t rva = 0xCCAAF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBHLHNDLBHI"; using Fn = Fn_EBHLHNDLBHI; };
    ::System::Void EBHLHNDLBHI(::LEEEMFAEDLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_EBHLHNDLBHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_EBHLHNDLBHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NJJKJBDLBHC* (*)(::LEEEMFAEDLN*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCAAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NJJKJBDLBHC* BPLPBPMEODA(::LEEEMFAEDLN* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NJJKJBDLBHC* (*)(::LEEEMFAEDLN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EJLDDHIMBEM = ::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::System::Single, const ::MethodInfo*);
    struct Hook_EJLDDHIMBEM { static constexpr ::std::uintptr_t rva = 0xCCAB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJLDDHIMBEM"; using Fn = Fn_EJLDDHIMBEM; };
    ::System::Boolean EJLDDHIMBEM(::LEEEMFAEDLN* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_EJLDDHIMBEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LEEEMFAEDLN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_EJLDDHIMBEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartWithTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartWithTarget { static constexpr ::std::uintptr_t rva = 0xCCAB190u; static constexpr int slot = 4; static constexpr ::std::string_view name = "StartWithTarget"; using Fn = Fn_StartWithTarget; };
    ::System::Void StartWithTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_STARTWITHTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_STARTWITHTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_StartWithTarget(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFKFNFKIEON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xCCAB320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Void HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_HFKFNFKIEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_HFKFNFKIEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HFKFNFKIEON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0xCCAB400u; static constexpr int slot = 9; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDone() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Step = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Step { static constexpr ::std::uintptr_t rva = 0xCCAB4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Step"; using Fn = Fn_Step; };
    ::System::Void Step(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJJKJBDLBHC_STEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJJKJBDLBHC_STEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Step(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJJKJBDLBHC) == 0x38, "NJJKJBDLBHC size mismatch");
static_assert(offsetof(NJJKJBDLBHC, GKMOAFJIKEA) == 0x28, "NJJKJBDLBHC.GKMOAFJIKEA offset mismatch");
static_assert(offsetof(NJJKJBDLBHC, HNBFIBEMJAO) == 0x30, "NJJKJBDLBHC.HNBFIBEMJAO offset mismatch");
UNITYSDK_DIAG_POP
