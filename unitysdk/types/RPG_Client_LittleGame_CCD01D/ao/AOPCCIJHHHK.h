#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"

#define AOPCCIJHHHK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E86DBE0)
#define AOPCCIJHHHK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E86CD70)
#define AOPCCIJHHHK_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E86CE20)
#define AOPCCIJHHHK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E86CEE0)
#define AOPCCIJHHHK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x1E86CF20)
#define AOPCCIJHHHK_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E86D300)
#define AOPCCIJHHHK_IELAKFFFHCP_OFFSET UNITYSDK_OFFSET(0x1E86D3A0)
#define AOPCCIJHHHK_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E86D9A0)
#define AOPCCIJHHHK_GETDISTANCERATIO_OFFSET UNITYSDK_OFFSET(0x1E86D9F0)
#define AOPCCIJHHHK_RECALCULATE_OFFSET UNITYSDK_OFFSET(0x1E86DAD0)
#define AOPCCIJHHHK_ODJKPOLPMNO_OFFSET UNITYSDK_OFFSET(0x1E86DBA0)

namespace offsets {
struct AOPCCIJHHHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45347u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMLJBOJOIPP = 0x10u;
    static constexpr ::std::size_t kField_HLALMJDNGPN = 0x18u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x20u;
    static constexpr ::std::size_t kField_CIJHJOEEHMI = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E86DBE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E86CD70u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E86CE20u;
    static constexpr int kSlot_OnAlloc = 8;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E86CEE0u;
    static constexpr int kSlot_OnRecycle = 9;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x1E86CF20u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1E86D300u;
    static constexpr int kSlot_Evaluate = 4;
    static constexpr ::std::uintptr_t kRva_IELAKFFFHCP = 0x1E86D3A0u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0x1E86D9A0u;
    static constexpr int kSlot_GetLength = 5;
    static constexpr ::std::uintptr_t kRva_GetDistanceRatio = 0x1E86D9F0u;
    static constexpr int kSlot_GetDistanceRatio = 6;
    static constexpr ::std::uintptr_t kRva_Recalculate = 0x1E86DAD0u;
    static constexpr int kSlot_Recalculate = 7;
    static constexpr ::std::uintptr_t kRva_ODJKPOLPMNO = 0x1E86DBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOPCCIJHHHK_TypeDefinitionIndex = 45347u;
#pragma pack(push, 1)
class AOPCCIJHHHK : public ::Il2CppObject {
public:
    using FLHODELDIIN = ::AOPCCIJHHHK__FLHODELDIIN;
    ::Il2CppObject* IMLJBOJOIPP; // 0x10
    ::RPG::GameCore::LittleGameCircleCurveInfo* HLALMJDNGPN; // 0x18
    ::System::Single HDHPNOOMAGE; // 0x20
    ::KLNKLOMDIIC CIJHJOEEHMI; // 0x24
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E86DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E86CD70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E86CE20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E86CEE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::GameCore::LittleGameCircleCurveInfo*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x1E86CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::GameCore::LittleGameCircleCurveInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LittleGameCircleCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1E86D300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_EVALUATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Evaluate(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_IELAKFFFHCP = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IELAKFFFHCP { static constexpr ::std::uintptr_t rva = 0x1E86D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IELAKFFFHCP"; using Fn = Fn_IELAKFFFHCP; };
    ::System::Void IELAKFFFHCP(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_IELAKFFFHCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_IELAKFFFHCP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0x1E86D9A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    ::System::Single GetLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_GETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_GETLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetLength() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetDistanceRatio = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDistanceRatio { static constexpr ::std::uintptr_t rva = 0x1E86D9F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetDistanceRatio"; using Fn = Fn_GetDistanceRatio; };
    ::System::Single GetDistanceRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_GETDISTANCERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_GETDISTANCERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetDistanceRatio(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Recalculate = ::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Recalculate { static constexpr ::std::uintptr_t rva = 0x1E86DAD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Recalculate"; using Fn = Fn_Recalculate; };
    ::System::Void Recalculate(::KLNKLOMDIIC a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_RECALCULATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNKLOMDIIC, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_RECALCULATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Recalculate(::KLNKLOMDIIC a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_ODJKPOLPMNO = ::Il2CppList<::AOPCCIJHHHK__FLHODELDIIN>* (*)(void*, const ::MethodInfo*);
    struct Hook_ODJKPOLPMNO { static constexpr ::std::uintptr_t rva = 0x1E86DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJKPOLPMNO"; using Fn = Fn_ODJKPOLPMNO; };
    ::Il2CppList<::AOPCCIJHHHK__FLHODELDIIN>* ODJKPOLPMNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOPCCIJHHHK_ODJKPOLPMNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AOPCCIJHHHK__FLHODELDIIN>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOPCCIJHHHK_ODJKPOLPMNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOPCCIJHHHK) == 0x90, "AOPCCIJHHHK size mismatch");
static_assert(offsetof(AOPCCIJHHHK, IMLJBOJOIPP) == 0x10, "AOPCCIJHHHK.IMLJBOJOIPP offset mismatch");
static_assert(offsetof(AOPCCIJHHHK, HLALMJDNGPN) == 0x18, "AOPCCIJHHHK.HLALMJDNGPN offset mismatch");
static_assert(offsetof(AOPCCIJHHHK, HDHPNOOMAGE) == 0x20, "AOPCCIJHHHK.HDHPNOOMAGE offset mismatch");
static_assert(offsetof(AOPCCIJHHHK, CIJHJOEEHMI) == 0x24, "AOPCCIJHHHK.CIJHJOEEHMI offset mismatch");
UNITYSDK_DIAG_POP
