#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define DHLGJCOBNKH_CTOR_OFFSET UNITYSDK_OFFSET(0x109CF480)
#define DHLGJCOBNKH_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0x109CF370)
#define DHLGJCOBNKH_SET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0x109CF380)
#define DHLGJCOBNKH_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0x109CF390)
#define DHLGJCOBNKH_SET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0x109CF3A0)
#define DHLGJCOBNKH_GET_SKILLSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x109CF3B0)
#define DHLGJCOBNKH_SET_SKILLSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0x109CF3C0)
#define DHLGJCOBNKH_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0x109CF3D0)
#define DHLGJCOBNKH_SET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0x109CF3E0)
#define DHLGJCOBNKH_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x109CF3F0)
#define DHLGJCOBNKH_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0x109CF400)
#define DHLGJCOBNKH_GET_SKILLTYPECOLOR_OFFSET UNITYSDK_OFFSET(0x109CF410)
#define DHLGJCOBNKH_SET_SKILLTYPECOLOR_OFFSET UNITYSDK_OFFSET(0x109CF420)
#define DHLGJCOBNKH_GET_SKILLEXTRAEFFECTLIST_OFFSET UNITYSDK_OFFSET(0x109CF430)
#define DHLGJCOBNKH_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x109CF440)
#define DHLGJCOBNKH_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x109CF450)
#define DHLGJCOBNKH_GET_ULTRASKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x109CF460)
#define DHLGJCOBNKH_SET_ULTRASKILLICONPATH_OFFSET UNITYSDK_OFFSET(0x109CF470)

namespace offsets {
struct DHLGJCOBNKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85532u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillExtraEffectList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillSimpleDesc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SkillDesc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UltraSkillIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillTypeColor_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SkillTag_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109CF480u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0x109CF370u;
    static constexpr ::std::uintptr_t kRva_set_SkillName = 0x109CF380u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0x109CF390u;
    static constexpr ::std::uintptr_t kRva_set_SkillDesc = 0x109CF3A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillSimpleDesc = 0x109CF3B0u;
    static constexpr ::std::uintptr_t kRva_set_SkillSimpleDesc = 0x109CF3C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0x109CF3D0u;
    static constexpr ::std::uintptr_t kRva_set_SkillTag = 0x109CF3E0u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0x109CF3F0u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0x109CF400u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeColor = 0x109CF410u;
    static constexpr ::std::uintptr_t kRva_set_SkillTypeColor = 0x109CF420u;
    static constexpr ::std::uintptr_t kRva_get_SkillExtraEffectList = 0x109CF430u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0x109CF440u;
    static constexpr ::std::uintptr_t kRva_set_SkillIconPath = 0x109CF450u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillIconPath = 0x109CF460u;
    static constexpr ::std::uintptr_t kRva_set_UltraSkillIconPath = 0x109CF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHLGJCOBNKH_TypeDefinitionIndex = 85532u;
#pragma pack(push, 1)
class DHLGJCOBNKH : public ::Il2CppObject {
public:
    ::Il2CppList<::KJCEAHCIHIG*>* m_SkillExtraEffectList_k_u_BackingField; // 0x10
    ::System::String* m_SkillSimpleDesc_k_u_BackingField; // 0x18
    ::System::String* m_SkillDesc_k_u_BackingField; // 0x20
    ::System::String* m_SkillIconPath_k_u_BackingField; // 0x28
    ::System::String* m_UltraSkillIconPath_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_SkillType_k_u_BackingField; // 0x38
    ::UnityEngine::Color m_SkillTypeColor_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_SkillTag_k_u_BackingField; // 0x58
    ::RPG::Client::TextID m_SkillName_k_u_BackingField; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109CF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0x109CF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillName { static constexpr ::std::uintptr_t rva = 0x109CF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillName"; using Fn = Fn_set_SkillName; };
    ::System::Void set_SkillName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0x109CF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::System::String* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillDesc { static constexpr ::std::uintptr_t rva = 0x109CF3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDesc"; using Fn = Fn_set_SkillDesc; };
    ::System::Void set_SkillDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillSimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillSimpleDesc { static constexpr ::std::uintptr_t rva = 0x109CF3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillSimpleDesc"; using Fn = Fn_get_SkillSimpleDesc; };
    ::System::String* get_SkillSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLSIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillSimpleDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillSimpleDesc { static constexpr ::std::uintptr_t rva = 0x109CF3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillSimpleDesc"; using Fn = Fn_set_SkillSimpleDesc; };
    ::System::Void set_SkillSimpleDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLSIMPLEDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLSIMPLEDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0x109CF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTag = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillTag { static constexpr ::std::uintptr_t rva = 0x109CF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTag"; using Fn = Fn_set_SkillTag; };
    ::System::Void set_SkillTag(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0x109CF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::Client::TextID get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0x109CF400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTypeColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeColor { static constexpr ::std::uintptr_t rva = 0x109CF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeColor"; using Fn = Fn_get_SkillTypeColor; };
    ::UnityEngine::Color get_SkillTypeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLTYPECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLTYPECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTypeColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_SkillTypeColor { static constexpr ::std::uintptr_t rva = 0x109CF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTypeColor"; using Fn = Fn_set_SkillTypeColor; };
    ::System::Void set_SkillTypeColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLTYPECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLTYPECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillExtraEffectList = ::Il2CppList<::KJCEAHCIHIG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillExtraEffectList { static constexpr ::std::uintptr_t rva = 0x109CF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillExtraEffectList"; using Fn = Fn_get_SkillExtraEffectList; };
    ::Il2CppList<::KJCEAHCIHIG*>* get_SkillExtraEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLEXTRAEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KJCEAHCIHIG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLEXTRAEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0x109CF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::System::String* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillIconPath { static constexpr ::std::uintptr_t rva = 0x109CF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIconPath"; using Fn = Fn_set_SkillIconPath; };
    ::System::Void set_SkillIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_SKILLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_SKILLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UltraSkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillIconPath { static constexpr ::std::uintptr_t rva = 0x109CF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillIconPath"; using Fn = Fn_get_UltraSkillIconPath; };
    ::System::String* get_UltraSkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_GET_ULTRASKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_GET_ULTRASKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UltraSkillIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UltraSkillIconPath { static constexpr ::std::uintptr_t rva = 0x109CF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UltraSkillIconPath"; using Fn = Fn_set_UltraSkillIconPath; };
    ::System::Void set_UltraSkillIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHLGJCOBNKH_SET_ULTRASKILLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHLGJCOBNKH_SET_ULTRASKILLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHLGJCOBNKH) == 0x78, "DHLGJCOBNKH size mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillExtraEffectList_k_u_BackingField) == 0x10, "DHLGJCOBNKH.m_SkillExtraEffectList_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillSimpleDesc_k_u_BackingField) == 0x18, "DHLGJCOBNKH.m_SkillSimpleDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillDesc_k_u_BackingField) == 0x20, "DHLGJCOBNKH.m_SkillDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillIconPath_k_u_BackingField) == 0x28, "DHLGJCOBNKH.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_UltraSkillIconPath_k_u_BackingField) == 0x30, "DHLGJCOBNKH.m_UltraSkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillType_k_u_BackingField) == 0x38, "DHLGJCOBNKH.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillTypeColor_k_u_BackingField) == 0x48, "DHLGJCOBNKH.m_SkillTypeColor_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillTag_k_u_BackingField) == 0x58, "DHLGJCOBNKH.m_SkillTag_k_u_BackingField offset mismatch");
static_assert(offsetof(DHLGJCOBNKH, m_SkillName_k_u_BackingField) == 0x68, "DHLGJCOBNKH.m_SkillName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
