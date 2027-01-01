#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMNEEBKHNEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCE2A7E0)
#define BMNEEBKHNEM_GET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A330)
#define BMNEEBKHNEM_SET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A340)
#define BMNEEBKHNEM_GET_ROLLSTARTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A350)
#define BMNEEBKHNEM_SET_ROLLSTARTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A360)
#define BMNEEBKHNEM_GET_NEXTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A370)
#define BMNEEBKHNEM_SET_NEXTPOWER_OFFSET UNITYSDK_OFFSET(0xCE2A380)
#define BMNEEBKHNEM_GET_RECOVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xCE2A390)
#define BMNEEBKHNEM_SET_RECOVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xCE2A3A0)
#define BMNEEBKHNEM_GET_POWERINCREASED_OFFSET UNITYSDK_OFFSET(0xCE2A3B0)
#define BMNEEBKHNEM_SET_POWERINCREASED_OFFSET UNITYSDK_OFFSET(0xCE2A3C0)
#define BMNEEBKHNEM_GET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xCE2A3D0)
#define BMNEEBKHNEM_SET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xCE2A3E0)
#define BMNEEBKHNEM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCE2A3F0)
#define BMNEEBKHNEM_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCE2B1A0)
#define BMNEEBKHNEM_HMNNMAEKFBD_OFFSET UNITYSDK_OFFSET(0xCE2B370)
#define BMNEEBKHNEM_HMNNMAEKFBD_OFFSET_2 UNITYSDK_OFFSET(0xCE2ADB0)
#define BMNEEBKHNEM_PKBLACMNJFG_OFFSET UNITYSDK_OFFSET(0xCE2A7F0)
#define BMNEEBKHNEM_IFDJOIHJGPF_OFFSET UNITYSDK_OFFSET(0xCE2AC20)
#define BMNEEBKHNEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCE2B650)

namespace offsets {
struct BMNEEBKHNEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88093u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentPower_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RollStartPower_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PowerIncreased_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsRecoverBuffed_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NextPower_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RecoverProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE2A7E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPower = 0xCE2A330u;
    static constexpr int kSlot_get_CurrentPower = 4;
    static constexpr ::std::uintptr_t kRva_set_CurrentPower = 0xCE2A340u;
    static constexpr ::std::uintptr_t kRva_get_RollStartPower = 0xCE2A350u;
    static constexpr int kSlot_get_RollStartPower = 5;
    static constexpr ::std::uintptr_t kRva_set_RollStartPower = 0xCE2A360u;
    static constexpr ::std::uintptr_t kRva_get_NextPower = 0xCE2A370u;
    static constexpr int kSlot_get_NextPower = 6;
    static constexpr ::std::uintptr_t kRva_set_NextPower = 0xCE2A380u;
    static constexpr ::std::uintptr_t kRva_get_RecoverProgress = 0xCE2A390u;
    static constexpr int kSlot_get_RecoverProgress = 7;
    static constexpr ::std::uintptr_t kRva_set_RecoverProgress = 0xCE2A3A0u;
    static constexpr ::std::uintptr_t kRva_get_PowerIncreased = 0xCE2A3B0u;
    static constexpr int kSlot_get_PowerIncreased = 8;
    static constexpr ::std::uintptr_t kRva_set_PowerIncreased = 0xCE2A3C0u;
    static constexpr ::std::uintptr_t kRva_get_IsRecoverBuffed = 0xCE2A3D0u;
    static constexpr int kSlot_get_IsRecoverBuffed = 9;
    static constexpr ::std::uintptr_t kRva_set_IsRecoverBuffed = 0xCE2A3E0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCE2A3F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCE2B1A0u;
    static constexpr ::std::uintptr_t kRva_HMNNMAEKFBD = 0xCE2B370u;
    static constexpr ::std::uintptr_t kRva_HMNNMAEKFBD_2 = 0xCE2ADB0u;
    static constexpr ::std::uintptr_t kRva_PKBLACMNJFG = 0xCE2A7F0u;
    static constexpr ::std::uintptr_t kRva_IFDJOIHJGPF = 0xCE2AC20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCE2B650u;
    static constexpr int kSlot_Dispose = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMNEEBKHNEM_TypeDefinitionIndex = 88093u;
#pragma pack(push, 1)
class BMNEEBKHNEM : public ::Il2CppObject {
public:
    using u_u_c = ::BMNEEBKHNEM__u_u_c;
    ::Il2CppObject* m_CurrentPower_k_u_BackingField; // 0x10
    ::Il2CppObject* m_RollStartPower_k_u_BackingField; // 0x18
    ::Il2CppObject* m_PowerIncreased_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IsRecoverBuffed_k_u_BackingField; // 0x28
    ::Il2CppObject* m_NextPower_k_u_BackingField; // 0x30
    ::Il2CppObject* m_RecoverProgress_k_u_BackingField; // 0x38
    ::System::Boolean GFAMGLFOMGI; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE2A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPower = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPower { static constexpr ::std::uintptr_t rva = 0xCE2A330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrentPower"; using Fn = Fn_get_CurrentPower; };
    ::Il2CppObject* get_CurrentPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_CURRENTPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_CURRENTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CurrentPower() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CurrentPower = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CurrentPower { static constexpr ::std::uintptr_t rva = 0xCE2A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentPower"; using Fn = Fn_set_CurrentPower; };
    ::System::Void set_CurrentPower(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_CURRENTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_CURRENTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollStartPower = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollStartPower { static constexpr ::std::uintptr_t rva = 0xCE2A350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_RollStartPower"; using Fn = Fn_get_RollStartPower; };
    ::Il2CppObject* get_RollStartPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_ROLLSTARTPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_ROLLSTARTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RollStartPower() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_RollStartPower = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RollStartPower { static constexpr ::std::uintptr_t rva = 0xCE2A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollStartPower"; using Fn = Fn_set_RollStartPower; };
    ::System::Void set_RollStartPower(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_ROLLSTARTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_ROLLSTARTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextPower = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextPower { static constexpr ::std::uintptr_t rva = 0xCE2A370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NextPower"; using Fn = Fn_get_NextPower; };
    ::Il2CppObject* get_NextPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_NEXTPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_NEXTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_NextPower() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_NextPower = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_NextPower { static constexpr ::std::uintptr_t rva = 0xCE2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextPower"; using Fn = Fn_set_NextPower; };
    ::System::Void set_NextPower(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_NEXTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_NEXTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecoverProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecoverProgress { static constexpr ::std::uintptr_t rva = 0xCE2A390u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RecoverProgress"; using Fn = Fn_get_RecoverProgress; };
    ::Il2CppObject* get_RecoverProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_RECOVERPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_RECOVERPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RecoverProgress() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_RecoverProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RecoverProgress { static constexpr ::std::uintptr_t rva = 0xCE2A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecoverProgress"; using Fn = Fn_set_RecoverProgress; };
    ::System::Void set_RecoverProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_RECOVERPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_RECOVERPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerIncreased = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerIncreased { static constexpr ::std::uintptr_t rva = 0xCE2A3B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_PowerIncreased"; using Fn = Fn_get_PowerIncreased; };
    ::Il2CppObject* get_PowerIncreased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_POWERINCREASED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_POWERINCREASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PowerIncreased() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_PowerIncreased = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PowerIncreased { static constexpr ::std::uintptr_t rva = 0xCE2A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerIncreased"; using Fn = Fn_set_PowerIncreased; };
    ::System::Void set_PowerIncreased(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_POWERINCREASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_POWERINCREASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecoverBuffed = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecoverBuffed { static constexpr ::std::uintptr_t rva = 0xCE2A3D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsRecoverBuffed"; using Fn = Fn_get_IsRecoverBuffed; };
    ::Il2CppObject* get_IsRecoverBuffed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_GET_ISRECOVERBUFFED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_GET_ISRECOVERBUFFED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsRecoverBuffed() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsRecoverBuffed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsRecoverBuffed { static constexpr ::std::uintptr_t rva = 0xCE2A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecoverBuffed"; using Fn = Fn_set_IsRecoverBuffed; };
    ::System::Void set_IsRecoverBuffed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_SET_ISRECOVERBUFFED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_SET_ISRECOVERBUFFED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::BMNEEBKHNEM* (*)(::JCJGLKFKEHD*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCE2A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::BMNEEBKHNEM* BPLPBPMEODA(::JCJGLKFKEHD* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMNEEBKHNEM* (*)(::JCJGLKFKEHD*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::BMNEEBKHNEM* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCE2B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    static ::BMNEEBKHNEM* BPLPBPMEODA_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BMNEEBKHNEM* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HMNNMAEKFBD = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMNNMAEKFBD { static constexpr ::std::uintptr_t rva = 0xCE2B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNNMAEKFBD"; using Fn = Fn_HMNNMAEKFBD; };
    static ::Il2CppObject* HMNNMAEKFBD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_HMNNMAEKFBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_HMNNMAEKFBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HMNNMAEKFBD_2 = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMNNMAEKFBD_2 { static constexpr ::std::uintptr_t rva = 0xCE2ADB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMNNMAEKFBD"; using Fn = Fn_HMNNMAEKFBD_2; };
    static ::Il2CppObject* HMNNMAEKFBD_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_HMNNMAEKFBD_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_HMNNMAEKFBD_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKBLACMNJFG = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKBLACMNJFG { static constexpr ::std::uintptr_t rva = 0xCE2A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKBLACMNJFG"; using Fn = Fn_PKBLACMNJFG; };
    static ::Il2CppObject* PKBLACMNJFG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_PKBLACMNJFG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_PKBLACMNJFG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFDJOIHJGPF = ::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFDJOIHJGPF { static constexpr ::std::uintptr_t rva = 0xCE2AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFDJOIHJGPF"; using Fn = Fn_IFDJOIHJGPF; };
    static ::Il2CppObject* IFDJOIHJGPF(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_IFDJOIHJGPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_IFDJOIHJGPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCE2B650u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMNEEBKHNEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMNEEBKHNEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMNEEBKHNEM) == 0x48, "BMNEEBKHNEM size mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_CurrentPower_k_u_BackingField) == 0x10, "BMNEEBKHNEM.m_CurrentPower_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_RollStartPower_k_u_BackingField) == 0x18, "BMNEEBKHNEM.m_RollStartPower_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_PowerIncreased_k_u_BackingField) == 0x20, "BMNEEBKHNEM.m_PowerIncreased_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_IsRecoverBuffed_k_u_BackingField) == 0x28, "BMNEEBKHNEM.m_IsRecoverBuffed_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_NextPower_k_u_BackingField) == 0x30, "BMNEEBKHNEM.m_NextPower_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, m_RecoverProgress_k_u_BackingField) == 0x38, "BMNEEBKHNEM.m_RecoverProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(BMNEEBKHNEM, GFAMGLFOMGI) == 0x40, "BMNEEBKHNEM.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
