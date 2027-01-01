#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEELHJGCGMF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NFFJNHINEGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDF20)
#define NFFJNHINEGM_GET_ID_OFFSET UNITYSDK_OFFSET(0xCBFDF30)
#define NFFJNHINEGM_SET_ID_OFFSET UNITYSDK_OFFSET(0xCBFDF40)
#define NFFJNHINEGM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCBFDF50)
#define NFFJNHINEGM_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCBFDF60)
#define NFFJNHINEGM_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF70)
#define NFFJNHINEGM_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF80)
#define NFFJNHINEGM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF90)
#define NFFJNHINEGM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCBFDFA0)
#define NFFJNHINEGM_GET_HP_OFFSET UNITYSDK_OFFSET(0xCBFDFB0)
#define NFFJNHINEGM_SET_HP_OFFSET UNITYSDK_OFFSET(0xCBFDFC0)
#define NFFJNHINEGM_GET_ACTIONPATTERNS_OFFSET UNITYSDK_OFFSET(0xCBFDFD0)
#define NFFJNHINEGM_SET_ACTIONPATTERNS_OFFSET UNITYSDK_OFFSET(0xCBFDFE0)
#define NFFJNHINEGM_GET_PASSIVESKILLS_OFFSET UNITYSDK_OFFSET(0xCBFDFF0)
#define NFFJNHINEGM_SET_PASSIVESKILLS_OFFSET UNITYSDK_OFFSET(0xCBFE000)
#define NFFJNHINEGM_GET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFE010)
#define NFFJNHINEGM_SET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFE030)
#define NFFJNHINEGM_GET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xCBFE050)
#define NFFJNHINEGM_SET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xCBFE070)
#define NFFJNHINEGM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCBFE090)

namespace offsets {
struct NFFJNHINEGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86000u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActionPatterns_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AssetPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PassiveSkills_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HP_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_TransformOffsetCast_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_TransformOffsetPrepare_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBFDF20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xCBFDF30u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xCBFDF40u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xCBFDF50u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xCBFDF60u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0xCBFDF70u;
    static constexpr ::std::uintptr_t kRva_set_AssetPath = 0xCBFDF80u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xCBFDF90u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xCBFDFA0u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xCBFDFB0u;
    static constexpr ::std::uintptr_t kRva_set_HP = 0xCBFDFC0u;
    static constexpr ::std::uintptr_t kRva_get_ActionPatterns = 0xCBFDFD0u;
    static constexpr ::std::uintptr_t kRva_set_ActionPatterns = 0xCBFDFE0u;
    static constexpr ::std::uintptr_t kRva_get_PassiveSkills = 0xCBFDFF0u;
    static constexpr ::std::uintptr_t kRva_set_PassiveSkills = 0xCBFE000u;
    static constexpr ::std::uintptr_t kRva_get_TransformOffsetPrepare = 0xCBFE010u;
    static constexpr ::std::uintptr_t kRva_set_TransformOffsetPrepare = 0xCBFE030u;
    static constexpr ::std::uintptr_t kRva_get_TransformOffsetCast = 0xCBFE050u;
    static constexpr ::std::uintptr_t kRva_set_TransformOffsetCast = 0xCBFE070u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCBFE090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFFJNHINEGM_TypeDefinitionIndex = 86000u;
#pragma pack(push, 1)
class NFFJNHINEGM : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ActionPatterns_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::String* m_AssetPath_k_u_BackingField; // 0x20
    ::Il2CppObject* m_PassiveSkills_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
    ::System::UInt32 m_HP_k_u_BackingField; // 0x40
    ::EEELHJGCGMF m_TransformOffsetCast_k_u_BackingField; // 0x44
    ::EEELHJGCGMF m_TransformOffsetPrepare_k_u_BackingField; // 0x68
    ::System::UInt32 m_ID_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBFDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xCBFDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xCBFDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xCBFDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xCBFDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0xCBFDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetPath { static constexpr ::std::uintptr_t rva = 0xCBFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetPath"; using Fn = Fn_set_AssetPath; };
    ::System::Void set_AssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_ASSETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_ASSETPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xCBFDF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xCBFDFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xCBFDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::UInt32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HP = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HP { static constexpr ::std::uintptr_t rva = 0xCBFDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HP"; using Fn = Fn_set_HP; };
    ::System::Void set_HP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_HP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_HP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionPatterns = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionPatterns { static constexpr ::std::uintptr_t rva = 0xCBFDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionPatterns"; using Fn = Fn_get_ActionPatterns; };
    ::Il2CppObject* get_ActionPatterns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_ACTIONPATTERNS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_ACTIONPATTERNS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionPatterns = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ActionPatterns { static constexpr ::std::uintptr_t rva = 0xCBFDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionPatterns"; using Fn = Fn_set_ActionPatterns; };
    ::System::Void set_ActionPatterns(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_ACTIONPATTERNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_ACTIONPATTERNS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PassiveSkills = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassiveSkills { static constexpr ::std::uintptr_t rva = 0xCBFDFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassiveSkills"; using Fn = Fn_get_PassiveSkills; };
    ::Il2CppObject* get_PassiveSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_PASSIVESKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_PASSIVESKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PassiveSkills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PassiveSkills { static constexpr ::std::uintptr_t rva = 0xCBFE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PassiveSkills"; using Fn = Fn_set_PassiveSkills; };
    ::System::Void set_PassiveSkills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_PASSIVESKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_PASSIVESKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransformOffsetPrepare = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformOffsetPrepare { static constexpr ::std::uintptr_t rva = 0xCBFE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformOffsetPrepare"; using Fn = Fn_get_TransformOffsetPrepare; };
    ::EEELHJGCGMF get_TransformOffsetPrepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_TRANSFORMOFFSETPREPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_TRANSFORMOFFSETPREPARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformOffsetPrepare = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_TransformOffsetPrepare { static constexpr ::std::uintptr_t rva = 0xCBFE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformOffsetPrepare"; using Fn = Fn_set_TransformOffsetPrepare; };
    ::System::Void set_TransformOffsetPrepare(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_TRANSFORMOFFSETPREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_TRANSFORMOFFSETPREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TransformOffsetCast = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_TransformOffsetCast { static constexpr ::std::uintptr_t rva = 0xCBFE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformOffsetCast"; using Fn = Fn_get_TransformOffsetCast; };
    ::EEELHJGCGMF get_TransformOffsetCast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_GET_TRANSFORMOFFSETCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_GET_TRANSFORMOFFSETCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TransformOffsetCast = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_TransformOffsetCast { static constexpr ::std::uintptr_t rva = 0xCBFE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformOffsetCast"; using Fn = Fn_set_TransformOffsetCast; };
    ::System::Void set_TransformOffsetCast(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_SET_TRANSFORMOFFSETCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_SET_TRANSFORMOFFSETCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NFFJNHINEGM* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCBFE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NFFJNHINEGM* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFFJNHINEGM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFFJNHINEGM* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFFJNHINEGM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFFJNHINEGM) == 0x90, "NFFJNHINEGM size mismatch");
static_assert(offsetof(NFFJNHINEGM, m_ActionPatterns_k_u_BackingField) == 0x10, "NFFJNHINEGM.m_ActionPatterns_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_IconPath_k_u_BackingField) == 0x18, "NFFJNHINEGM.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_AssetPath_k_u_BackingField) == 0x20, "NFFJNHINEGM.m_AssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_PassiveSkills_k_u_BackingField) == 0x28, "NFFJNHINEGM.m_PassiveSkills_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_Name_k_u_BackingField) == 0x30, "NFFJNHINEGM.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_HP_k_u_BackingField) == 0x40, "NFFJNHINEGM.m_HP_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_TransformOffsetCast_k_u_BackingField) == 0x44, "NFFJNHINEGM.m_TransformOffsetCast_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_TransformOffsetPrepare_k_u_BackingField) == 0x68, "NFFJNHINEGM.m_TransformOffsetPrepare_k_u_BackingField offset mismatch");
static_assert(offsetof(NFFJNHINEGM, m_ID_k_u_BackingField) == 0x8C, "NFFJNHINEGM.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
