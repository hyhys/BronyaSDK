#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hl/HLFHMKMJNPK.h"

#define KNICEONOCBK_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DC9D0)
#define KNICEONOCBK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC4DCBF0)
#define KNICEONOCBK_DJPEJOPFANL_OFFSET UNITYSDK_OFFSET(0xC4DCC50)
#define KNICEONOCBK_COCCHMHOFIE_OFFSET UNITYSDK_OFFSET(0xC4DCEC0)
#define KNICEONOCBK_KJMDJMBNCPE_OFFSET UNITYSDK_OFFSET(0xC4DD060)
#define KNICEONOCBK_KBOJFONKFKN_OFFSET UNITYSDK_OFFSET(0xC4DD1D0)

namespace offsets {
struct KNICEONOCBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80195u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x18u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DC9D0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC4DCBF0u;
    static constexpr int kSlot_HADOHLNHHGB = 7;
    static constexpr ::std::uintptr_t kRva_DJPEJOPFANL = 0xC4DCC50u;
    static constexpr int kSlot_DJPEJOPFANL = 4;
    static constexpr ::std::uintptr_t kRva_COCCHMHOFIE = 0xC4DCEC0u;
    static constexpr int kSlot_COCCHMHOFIE = 5;
    static constexpr ::std::uintptr_t kRva_KJMDJMBNCPE = 0xC4DD060u;
    static constexpr int kSlot_KJMDJMBNCPE = 6;
    static constexpr ::std::uintptr_t kRva_KBOJFONKFKN = 0xC4DD1D0u;
    static constexpr int kSlot_KBOJFONKFKN = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNICEONOCBK_TypeDefinitionIndex = 80195u;
#pragma pack(push, 1)
class KNICEONOCBK : public ::HLFHMKMJNPK {
public:
    using u_u_c_u_DisplayClass5_0 = ::KNICEONOCBK__u_u_c_u_DisplayClass5_0;
    ::UnityEngine::Transform* GKNBCPMJHMN; // 0x18
    ::EMJIDLCDFMI* PDENFEFCAGN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDPALAEIHPB* a1, ::EMJIDLCDFMI* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDPALAEIHPB*, ::EMJIDLCDFMI*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC4DCBF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DJPEJOPFANL = ::System::Void (*)(void*, ::BOGCBDLBHFK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJPEJOPFANL { static constexpr ::std::uintptr_t rva = 0xC4DCC50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJPEJOPFANL"; using Fn = Fn_DJPEJOPFANL; };
    ::System::Void DJPEJOPFANL(::BOGCBDLBHFK* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_DJPEJOPFANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_DJPEJOPFANL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DJPEJOPFANL(::BOGCBDLBHFK* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_COCCHMHOFIE = ::System::Void (*)(void*, ::BOGCBDLBHFK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_COCCHMHOFIE { static constexpr ::std::uintptr_t rva = 0xC4DCEC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "COCCHMHOFIE"; using Fn = Fn_COCCHMHOFIE; };
    ::System::Void COCCHMHOFIE(::BOGCBDLBHFK* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_COCCHMHOFIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_COCCHMHOFIE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_COCCHMHOFIE(::BOGCBDLBHFK* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_KJMDJMBNCPE = ::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*);
    struct Hook_KJMDJMBNCPE { static constexpr ::std::uintptr_t rva = 0xC4DD060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KJMDJMBNCPE"; using Fn = Fn_KJMDJMBNCPE; };
    ::System::Void KJMDJMBNCPE(::BOGCBDLBHFK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_KJMDJMBNCPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BOGCBDLBHFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_KJMDJMBNCPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KJMDJMBNCPE(::BOGCBDLBHFK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KBOJFONKFKN = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_KBOJFONKFKN { static constexpr ::std::uintptr_t rva = 0xC4DD1D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KBOJFONKFKN"; using Fn = Fn_KBOJFONKFKN; };
    ::UnityEngine::Transform* KBOJFONKFKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_KBOJFONKFKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_KBOJFONKFKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_KBOJFONKFKN() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNICEONOCBK) == 0x28, "KNICEONOCBK size mismatch");
static_assert(offsetof(KNICEONOCBK, GKNBCPMJHMN) == 0x18, "KNICEONOCBK.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(KNICEONOCBK, PDENFEFCAGN) == 0x20, "KNICEONOCBK.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
