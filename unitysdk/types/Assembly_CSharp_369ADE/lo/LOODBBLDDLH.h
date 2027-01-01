#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOODBBLDDLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E17E0)
#define LOODBBLDDLH_GET_HOLES_OFFSET UNITYSDK_OFFSET(0xC7E0AF0)
#define LOODBBLDDLH_SET_HOLES_OFFSET UNITYSDK_OFFSET(0xC7E0B00)
#define LOODBBLDDLH_GET_ISINFINITY_OFFSET UNITYSDK_OFFSET(0xC7E0B10)
#define LOODBBLDDLH_SET_ISINFINITY_OFFSET UNITYSDK_OFFSET(0xC7E0B20)
#define LOODBBLDDLH_GET_ISCLOSING_OFFSET UNITYSDK_OFFSET(0xC7E0B30)
#define LOODBBLDDLH_SET_ISCLOSING_OFFSET UNITYSDK_OFFSET(0xC7E0B40)
#define LOODBBLDDLH_BNMLAJMJIIL_OFFSET UNITYSDK_OFFSET(0xC7E0B50)
#define LOODBBLDDLH_DIBJMKLBBJE_OFFSET UNITYSDK_OFFSET(0xC7E0B90)
#define LOODBBLDDLH_BHJDADGBJMG_OFFSET UNITYSDK_OFFSET(0xC7E0BD0)
#define LOODBBLDDLH_NLJDCODIHLB_OFFSET UNITYSDK_OFFSET(0xC7E0C10)
#define LOODBBLDDLH_OHKINNPENME_OFFSET UNITYSDK_OFFSET(0xC7E0CF0)
#define LOODBBLDDLH_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xC7E0DD0)
#define LOODBBLDDLH_MBECJALDHIF_OFFSET UNITYSDK_OFFSET(0xC7E13B0)
#define LOODBBLDDLH_BIIODAPBMBK_OFFSET UNITYSDK_OFFSET(0xC7E14B0)
#define LOODBBLDDLH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E15B0)
#define LOODBBLDDLH_GET_SETLEVELSHOWN_B_28_0_OFFSET UNITYSDK_OFFSET(0xC7E19B0)
#define LOODBBLDDLH_GET_SETFOCUSEDLEVELPOSE_B_30_0_OFFSET UNITYSDK_OFFSET(0xC7E19C0)

namespace offsets {
struct LOODBBLDDLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87968u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Holes_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsInfinity_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LKJFJDBKKIK = 0x20u;
    static constexpr ::std::size_t kField_CAENOHFJEAI = 0x28u;
    static constexpr ::std::size_t kField_m_IsClosing_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_ADBIAJBIIOD = 0x38u;
    static constexpr ::std::size_t kField_MJHGMPEIFGB = 0x40u;
    static constexpr ::std::size_t kField_GFJFLFCJCMA = 0x48u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E17E0u;
    static constexpr ::std::uintptr_t kRva_get_Holes = 0xC7E0AF0u;
    static constexpr int kSlot_get_Holes = 4;
    static constexpr ::std::uintptr_t kRva_set_Holes = 0xC7E0B00u;
    static constexpr ::std::uintptr_t kRva_get_IsInfinity = 0xC7E0B10u;
    static constexpr int kSlot_get_IsInfinity = 5;
    static constexpr ::std::uintptr_t kRva_set_IsInfinity = 0xC7E0B20u;
    static constexpr ::std::uintptr_t kRva_get_IsClosing = 0xC7E0B30u;
    static constexpr int kSlot_get_IsClosing = 6;
    static constexpr ::std::uintptr_t kRva_set_IsClosing = 0xC7E0B40u;
    static constexpr ::std::uintptr_t kRva_BNMLAJMJIIL = 0xC7E0B50u;
    static constexpr int kSlot_BNMLAJMJIIL = 7;
    static constexpr ::std::uintptr_t kRva_DIBJMKLBBJE = 0xC7E0B90u;
    static constexpr int kSlot_DIBJMKLBBJE = 8;
    static constexpr ::std::uintptr_t kRva_BHJDADGBJMG = 0xC7E0BD0u;
    static constexpr int kSlot_BHJDADGBJMG = 9;
    static constexpr ::std::uintptr_t kRva_NLJDCODIHLB = 0xC7E0C10u;
    static constexpr ::std::uintptr_t kRva_OHKINNPENME = 0xC7E0CF0u;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xC7E0DD0u;
    static constexpr ::std::uintptr_t kRva_MBECJALDHIF = 0xC7E13B0u;
    static constexpr ::std::uintptr_t kRva_BIIODAPBMBK = 0xC7E14B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7E15B0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva__get_SetLevelShown_b_u_28_0 = 0xC7E19B0u;
    static constexpr ::std::uintptr_t kRva__get_SetFocusedLevelPose_b_u_30_0 = 0xC7E19C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOODBBLDDLH_TypeDefinitionIndex = 87968u;
#pragma pack(push, 1)
class LOODBBLDDLH : public ::Il2CppObject {
public:
    using u_u_c = ::LOODBBLDDLH__u_u_c;
    ::Il2CppObject* m_Holes_k_u_BackingField; // 0x10
    ::Il2CppObject* m_IsInfinity_k_u_BackingField; // 0x18
    ::Il2CppObject* LKJFJDBKKIK; // 0x20
    ::Il2CppObject* CAENOHFJEAI; // 0x28
    ::Il2CppObject* m_IsClosing_k_u_BackingField; // 0x30
    ::Il2CppObject* ADBIAJBIIOD; // 0x38
    ::Il2CppObject* MJHGMPEIFGB; // 0x40
    ::Il2CppArray<::Il2CppObject*>* GFJFLFCJCMA; // 0x48
    ::System::Boolean GFAMGLFOMGI; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Holes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Holes { static constexpr ::std::uintptr_t rva = 0xC7E0AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Holes"; using Fn = Fn_get_Holes; };
    ::Il2CppObject* get_Holes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_GET_HOLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_GET_HOLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Holes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Holes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Holes { static constexpr ::std::uintptr_t rva = 0xC7E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Holes"; using Fn = Fn_set_Holes; };
    ::System::Void set_Holes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_SET_HOLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_SET_HOLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInfinity = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInfinity { static constexpr ::std::uintptr_t rva = 0xC7E0B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsInfinity"; using Fn = Fn_get_IsInfinity; };
    ::Il2CppObject* get_IsInfinity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_GET_ISINFINITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_GET_ISINFINITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsInfinity() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_IsInfinity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsInfinity { static constexpr ::std::uintptr_t rva = 0xC7E0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInfinity"; using Fn = Fn_set_IsInfinity; };
    ::System::Void set_IsInfinity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_SET_ISINFINITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_SET_ISINFINITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClosing = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClosing { static constexpr ::std::uintptr_t rva = 0xC7E0B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsClosing"; using Fn = Fn_get_IsClosing; };
    ::Il2CppObject* get_IsClosing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_GET_ISCLOSING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_GET_ISCLOSING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsClosing() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsClosing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsClosing { static constexpr ::std::uintptr_t rva = 0xC7E0B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClosing"; using Fn = Fn_set_IsClosing; };
    ::System::Void set_IsClosing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_SET_ISCLOSING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_SET_ISCLOSING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNMLAJMJIIL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BNMLAJMJIIL { static constexpr ::std::uintptr_t rva = 0xC7E0B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "BNMLAJMJIIL"; using Fn = Fn_BNMLAJMJIIL; };
    ::Il2CppObject* BNMLAJMJIIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_BNMLAJMJIIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_BNMLAJMJIIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BNMLAJMJIIL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DIBJMKLBBJE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DIBJMKLBBJE { static constexpr ::std::uintptr_t rva = 0xC7E0B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DIBJMKLBBJE"; using Fn = Fn_DIBJMKLBBJE; };
    ::Il2CppObject* DIBJMKLBBJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_DIBJMKLBBJE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_DIBJMKLBBJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DIBJMKLBBJE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BHJDADGBJMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BHJDADGBJMG { static constexpr ::std::uintptr_t rva = 0xC7E0BD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "BHJDADGBJMG"; using Fn = Fn_BHJDADGBJMG; };
    ::Il2CppObject* BHJDADGBJMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_BHJDADGBJMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_BHJDADGBJMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BHJDADGBJMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLJDCODIHLB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NLJDCODIHLB { static constexpr ::std::uintptr_t rva = 0xC7E0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLJDCODIHLB"; using Fn = Fn_NLJDCODIHLB; };
    ::System::Void NLJDCODIHLB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_NLJDCODIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_NLJDCODIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHKINNPENME = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OHKINNPENME { static constexpr ::std::uintptr_t rva = 0xC7E0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHKINNPENME"; using Fn = Fn_OHKINNPENME; };
    ::System::Void OHKINNPENME(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_OHKINNPENME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_OHKINNPENME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xC7E0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBECJALDHIF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MBECJALDHIF { static constexpr ::std::uintptr_t rva = 0xC7E13B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBECJALDHIF"; using Fn = Fn_MBECJALDHIF; };
    ::Il2CppObject* MBECJALDHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_MBECJALDHIF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_MBECJALDHIF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIIODAPBMBK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BIIODAPBMBK { static constexpr ::std::uintptr_t rva = 0xC7E14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIODAPBMBK"; using Fn = Fn_BIIODAPBMBK; };
    ::Il2CppObject* BIIODAPBMBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_BIIODAPBMBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_BIIODAPBMBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7E15B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn__get_SetLevelShown_b_u_28_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__get_SetLevelShown_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xC7E19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SetLevelShown>b__28_0"; using Fn = Fn__get_SetLevelShown_b_u_28_0; };
    ::System::Void _get_SetLevelShown_b_u_28_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_GET_SETLEVELSHOWN_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_GET_SETLEVELSHOWN_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SetFocusedLevelPose_b_u_30_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__get_SetFocusedLevelPose_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xC7E19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SetFocusedLevelPose>b__30_0"; using Fn = Fn__get_SetFocusedLevelPose_b_u_30_0; };
    ::System::Void _get_SetFocusedLevelPose_b_u_30_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOODBBLDDLH_GET_SETFOCUSEDLEVELPOSE_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOODBBLDDLH_GET_SETFOCUSEDLEVELPOSE_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOODBBLDDLH) == 0x58, "LOODBBLDDLH size mismatch");
static_assert(offsetof(LOODBBLDDLH, m_Holes_k_u_BackingField) == 0x10, "LOODBBLDDLH.m_Holes_k_u_BackingField offset mismatch");
static_assert(offsetof(LOODBBLDDLH, m_IsInfinity_k_u_BackingField) == 0x18, "LOODBBLDDLH.m_IsInfinity_k_u_BackingField offset mismatch");
static_assert(offsetof(LOODBBLDDLH, LKJFJDBKKIK) == 0x20, "LOODBBLDDLH.LKJFJDBKKIK offset mismatch");
static_assert(offsetof(LOODBBLDDLH, CAENOHFJEAI) == 0x28, "LOODBBLDDLH.CAENOHFJEAI offset mismatch");
static_assert(offsetof(LOODBBLDDLH, m_IsClosing_k_u_BackingField) == 0x30, "LOODBBLDDLH.m_IsClosing_k_u_BackingField offset mismatch");
static_assert(offsetof(LOODBBLDDLH, ADBIAJBIIOD) == 0x38, "LOODBBLDDLH.ADBIAJBIIOD offset mismatch");
static_assert(offsetof(LOODBBLDDLH, MJHGMPEIFGB) == 0x40, "LOODBBLDDLH.MJHGMPEIFGB offset mismatch");
static_assert(offsetof(LOODBBLDDLH, GFJFLFCJCMA) == 0x48, "LOODBBLDDLH.GFJFLFCJCMA offset mismatch");
static_assert(offsetof(LOODBBLDDLH, GFAMGLFOMGI) == 0x50, "LOODBBLDDLH.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
