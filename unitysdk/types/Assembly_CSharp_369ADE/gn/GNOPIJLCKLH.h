#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNOPIJLCKLH_CTOR_OFFSET UNITYSDK_OFFSET(0x175C5FF0)
#define GNOPIJLCKLH_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0x175C5A80)
#define GNOPIJLCKLH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x175C5D20)
#define GNOPIJLCKLH_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x175C5D60)
#define GNOPIJLCKLH_FIDFGDIKNJO_OFFSET UNITYSDK_OFFSET(0x175C5DB0)
#define GNOPIJLCKLH_BPAGENONDNL_OFFSET UNITYSDK_OFFSET(0x175C5E70)
#define GNOPIJLCKLH_ELBHEDGCLGE_OFFSET UNITYSDK_OFFSET(0x175C5F30)

namespace offsets {
struct GNOPIJLCKLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85413u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHJIMBADBEN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C5FF0u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0x175C5A80u;
    static constexpr int kSlot_OINBDMGFFJL = 4;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x175C5D20u;
    static constexpr int kSlot_JLANKNHFKCN = 5;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x175C5D60u;
    static constexpr int kSlot_HADOHLNHHGB = 6;
    static constexpr ::std::uintptr_t kRva_FIDFGDIKNJO = 0x175C5DB0u;
    static constexpr ::std::uintptr_t kRva_BPAGENONDNL = 0x175C5E70u;
    static constexpr ::std::uintptr_t kRva_ELBHEDGCLGE = 0x175C5F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNOPIJLCKLH_TypeDefinitionIndex = 85413u;
#pragma pack(push, 1)
class GNOPIJLCKLH : public ::Il2CppObject {
public:
    ::ILCGHLHKHDE* NHJIMBADBEN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C5FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0x175C5A80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::FGPFBKDIOEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FGPFBKDIOEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OINBDMGFFJL(::FGPFBKDIOEL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x175C5D20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x175C5D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FIDFGDIKNJO = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_FIDFGDIKNJO { static constexpr ::std::uintptr_t rva = 0x175C5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIDFGDIKNJO"; using Fn = Fn_FIDFGDIKNJO; };
    ::System::Void FIDFGDIKNJO(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_FIDFGDIKNJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_FIDFGDIKNJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPAGENONDNL = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_BPAGENONDNL { static constexpr ::std::uintptr_t rva = 0x175C5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPAGENONDNL"; using Fn = Fn_BPAGENONDNL; };
    ::System::Void BPAGENONDNL(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_BPAGENONDNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_BPAGENONDNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ELBHEDGCLGE = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_ELBHEDGCLGE { static constexpr ::std::uintptr_t rva = 0x175C5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELBHEDGCLGE"; using Fn = Fn_ELBHEDGCLGE; };
    ::System::Void ELBHEDGCLGE(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOPIJLCKLH_ELBHEDGCLGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOPIJLCKLH_ELBHEDGCLGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNOPIJLCKLH) == 0x18, "GNOPIJLCKLH size mismatch");
static_assert(offsetof(GNOPIJLCKLH, NHJIMBADBEN) == 0x10, "GNOPIJLCKLH.NHJIMBADBEN offset mismatch");
UNITYSDK_DIAG_POP
