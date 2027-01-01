#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPGHDGPPBJH_CTOR_OFFSET UNITYSDK_OFFSET(0xF3036C0)
#define CPGHDGPPBJH_GET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xF303580)
#define CPGHDGPPBJH_SET_MODIFIERNAME_OFFSET UNITYSDK_OFFSET(0xF303590)
#define CPGHDGPPBJH_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xF3035A0)
#define CPGHDGPPBJH_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0xF3035B0)
#define CPGHDGPPBJH_GET_ISWHITELISTENABLE_OFFSET UNITYSDK_OFFSET(0xF3035C0)
#define CPGHDGPPBJH_SET_ISWHITELISTENABLE_OFFSET UNITYSDK_OFFSET(0xF3035D0)
#define CPGHDGPPBJH_GET_BELONGID_OFFSET UNITYSDK_OFFSET(0xF3035E0)
#define CPGHDGPPBJH_SET_BELONGID_OFFSET UNITYSDK_OFFSET(0xF3035F0)
#define CPGHDGPPBJH_GET_CASTERID_OFFSET UNITYSDK_OFFSET(0xF303600)
#define CPGHDGPPBJH_SET_CASTERID_OFFSET UNITYSDK_OFFSET(0xF303610)
#define CPGHDGPPBJH_GET_UIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF303620)
#define CPGHDGPPBJH_SET_UIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF303630)
#define CPGHDGPPBJH_GET_UIMINIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF303640)
#define CPGHDGPPBJH_SET_UIMINIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0xF303650)
#define CPGHDGPPBJH_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF303660)
#define CPGHDGPPBJH_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF303670)
#define CPGHDGPPBJH_GET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xF303680)
#define CPGHDGPPBJH_SET_UIINDEX_OFFSET UNITYSDK_OFFSET(0xF303690)
#define CPGHDGPPBJH_GET_SPECIALMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF3036A0)
#define CPGHDGPPBJH_SET_SPECIALMARKPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF3036B0)

namespace offsets {
struct CPGHDGPPBJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85718u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialMarkParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UIEffectPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UIMiniEffectPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsWhiteListEnable_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsEnable_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_m_UIIndex_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Priority_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BelongID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_CasterID_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3036C0u;
    static constexpr ::std::uintptr_t kRva_get_ModifierName = 0xF303580u;
    static constexpr ::std::uintptr_t kRva_set_ModifierName = 0xF303590u;
    static constexpr ::std::uintptr_t kRva_get_IsEnable = 0xF3035A0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnable = 0xF3035B0u;
    static constexpr ::std::uintptr_t kRva_get_IsWhiteListEnable = 0xF3035C0u;
    static constexpr ::std::uintptr_t kRva_set_IsWhiteListEnable = 0xF3035D0u;
    static constexpr ::std::uintptr_t kRva_get_BelongID = 0xF3035E0u;
    static constexpr ::std::uintptr_t kRva_set_BelongID = 0xF3035F0u;
    static constexpr ::std::uintptr_t kRva_get_CasterID = 0xF303600u;
    static constexpr ::std::uintptr_t kRva_set_CasterID = 0xF303610u;
    static constexpr ::std::uintptr_t kRva_get_UIEffectPath = 0xF303620u;
    static constexpr ::std::uintptr_t kRva_set_UIEffectPath = 0xF303630u;
    static constexpr ::std::uintptr_t kRva_get_UIMiniEffectPath = 0xF303640u;
    static constexpr ::std::uintptr_t kRva_set_UIMiniEffectPath = 0xF303650u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF303660u;
    static constexpr ::std::uintptr_t kRva_set_Priority = 0xF303670u;
    static constexpr ::std::uintptr_t kRva_get_UIIndex = 0xF303680u;
    static constexpr ::std::uintptr_t kRva_set_UIIndex = 0xF303690u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkParamList = 0xF3036A0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialMarkParamList = 0xF3036B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPGHDGPPBJH_TypeDefinitionIndex = 85718u;
#pragma pack(push, 1)
class CPGHDGPPBJH : public ::Il2CppObject {
public:
    ::System::String* m_ModifierName_k_u_BackingField; // 0x10
    ::Il2CppList<::IHLLDPDJBGK*>* m_SpecialMarkParamList_k_u_BackingField; // 0x18
    ::System::String* m_UIEffectPath_k_u_BackingField; // 0x20
    ::System::String* m_UIMiniEffectPath_k_u_BackingField; // 0x28
    ::System::Boolean m_IsWhiteListEnable_k_u_BackingField; // 0x30
    ::System::Boolean m_IsEnable_k_u_BackingField; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 m_UIIndex_k_u_BackingField; // 0x34
    ::System::Int32 m_Priority_k_u_BackingField; // 0x38
    ::System::UInt32 m_BelongID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_CasterID_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3036C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifierName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifierName { static constexpr ::std::uintptr_t rva = 0xF303580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifierName"; using Fn = Fn_get_ModifierName; };
    ::System::String* get_ModifierName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_MODIFIERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_MODIFIERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ModifierName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ModifierName { static constexpr ::std::uintptr_t rva = 0xF303590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ModifierName"; using Fn = Fn_set_ModifierName; };
    ::System::Void set_ModifierName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_MODIFIERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_MODIFIERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnable { static constexpr ::std::uintptr_t rva = 0xF3035A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnable"; using Fn = Fn_get_IsEnable; };
    ::System::Boolean get_IsEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_ISENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_ISENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnable { static constexpr ::std::uintptr_t rva = 0xF3035B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnable"; using Fn = Fn_set_IsEnable; };
    ::System::Void set_IsEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_ISENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_ISENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWhiteListEnable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWhiteListEnable { static constexpr ::std::uintptr_t rva = 0xF3035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWhiteListEnable"; using Fn = Fn_get_IsWhiteListEnable; };
    ::System::Boolean get_IsWhiteListEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_ISWHITELISTENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_ISWHITELISTENABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWhiteListEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWhiteListEnable { static constexpr ::std::uintptr_t rva = 0xF3035D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWhiteListEnable"; using Fn = Fn_set_IsWhiteListEnable; };
    ::System::Void set_IsWhiteListEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_ISWHITELISTENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_ISWHITELISTENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BelongID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongID { static constexpr ::std::uintptr_t rva = 0xF3035E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongID"; using Fn = Fn_get_BelongID; };
    ::System::UInt32 get_BelongID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_BELONGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_BELONGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BelongID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BelongID { static constexpr ::std::uintptr_t rva = 0xF3035F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BelongID"; using Fn = Fn_set_BelongID; };
    ::System::Void set_BelongID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_BELONGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_BELONGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterID { static constexpr ::std::uintptr_t rva = 0xF303600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterID"; using Fn = Fn_get_CasterID; };
    ::System::UInt32 get_CasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_CASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_CASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CasterID { static constexpr ::std::uintptr_t rva = 0xF303610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CasterID"; using Fn = Fn_set_CasterID; };
    ::System::Void set_CasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_CASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_CASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIEffectPath { static constexpr ::std::uintptr_t rva = 0xF303620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIEffectPath"; using Fn = Fn_get_UIEffectPath; };
    ::System::String* get_UIEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_UIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_UIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIEffectPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIEffectPath { static constexpr ::std::uintptr_t rva = 0xF303630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIEffectPath"; using Fn = Fn_set_UIEffectPath; };
    ::System::Void set_UIEffectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_UIEFFECTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_UIEFFECTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIMiniEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIMiniEffectPath { static constexpr ::std::uintptr_t rva = 0xF303640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIMiniEffectPath"; using Fn = Fn_get_UIMiniEffectPath; };
    ::System::String* get_UIMiniEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_UIMINIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_UIMINIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIMiniEffectPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UIMiniEffectPath { static constexpr ::std::uintptr_t rva = 0xF303650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIMiniEffectPath"; using Fn = Fn_set_UIMiniEffectPath; };
    ::System::Void set_UIMiniEffectPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_UIMINIEFFECTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_UIMINIEFFECTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Priority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF303660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::Int32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Priority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Priority { static constexpr ::std::uintptr_t rva = 0xF303670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Priority"; using Fn = Fn_set_Priority; };
    ::System::Void set_Priority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_PRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_PRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIIndex { static constexpr ::std::uintptr_t rva = 0xF303680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIIndex"; using Fn = Fn_get_UIIndex; };
    ::System::Int32 get_UIIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_UIINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_UIINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_UIIndex { static constexpr ::std::uintptr_t rva = 0xF303690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIIndex"; using Fn = Fn_set_UIIndex; };
    ::System::Void set_UIIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_UIINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_UIINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialMarkParamList = ::Il2CppList<::IHLLDPDJBGK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkParamList { static constexpr ::std::uintptr_t rva = 0xF3036A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMarkParamList"; using Fn = Fn_get_SpecialMarkParamList; };
    ::Il2CppList<::IHLLDPDJBGK*>* get_SpecialMarkParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_GET_SPECIALMARKPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IHLLDPDJBGK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_GET_SPECIALMARKPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialMarkParamList = ::System::Void (*)(void*, ::Il2CppList<::IHLLDPDJBGK*>*, const ::MethodInfo*);
    struct Hook_set_SpecialMarkParamList { static constexpr ::std::uintptr_t rva = 0xF3036B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialMarkParamList"; using Fn = Fn_set_SpecialMarkParamList; };
    ::System::Void set_SpecialMarkParamList(::Il2CppList<::IHLLDPDJBGK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPGHDGPPBJH_SET_SPECIALMARKPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IHLLDPDJBGK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPGHDGPPBJH_SET_SPECIALMARKPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPGHDGPPBJH) == 0x48, "CPGHDGPPBJH size mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_ModifierName_k_u_BackingField) == 0x10, "CPGHDGPPBJH.m_ModifierName_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_SpecialMarkParamList_k_u_BackingField) == 0x18, "CPGHDGPPBJH.m_SpecialMarkParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_UIEffectPath_k_u_BackingField) == 0x20, "CPGHDGPPBJH.m_UIEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_UIMiniEffectPath_k_u_BackingField) == 0x28, "CPGHDGPPBJH.m_UIMiniEffectPath_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_IsWhiteListEnable_k_u_BackingField) == 0x30, "CPGHDGPPBJH.m_IsWhiteListEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_IsEnable_k_u_BackingField) == 0x31, "CPGHDGPPBJH.m_IsEnable_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_UIIndex_k_u_BackingField) == 0x34, "CPGHDGPPBJH.m_UIIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_Priority_k_u_BackingField) == 0x38, "CPGHDGPPBJH.m_Priority_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_BelongID_k_u_BackingField) == 0x3C, "CPGHDGPPBJH.m_BelongID_k_u_BackingField offset mismatch");
static_assert(offsetof(CPGHDGPPBJH, m_CasterID_k_u_BackingField) == 0x40, "CPGHDGPPBJH.m_CasterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
