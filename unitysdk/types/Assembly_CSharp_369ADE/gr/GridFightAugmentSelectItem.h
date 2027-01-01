#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE3F2800)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE3EF620)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xE3F2890)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE3F2BD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3F1FC0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_MAXROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3F1FD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3F1FE0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_ROLLTIMES_OFFSET UNITYSDK_OFFSET(0xE3F1FF0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ID_OFFSET UNITYSDK_OFFSET(0xE3F2000)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE3F2080)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE3F2130)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE3F2530)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE3F25B0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xE3F2630)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_HASDETAIL_OFFSET UNITYSDK_OFFSET(0xE3F26B0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_CONTEXTDATA_OFFSET UNITYSDK_OFFSET(0xE3F2700)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETDESCDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE3F2940)
#define RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETUNDERLINEEXTRACOMPILERS_OFFSET UNITYSDK_OFFSET(0xE3F21E0)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentSelectItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Config = 0x10u;
    static constexpr ::std::size_t kField_m_MaxRollTimes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RollTimes_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_m_EquipCompiler = 0x6E3E0u;
    static constexpr ::std::uint32_t kStatic_m_DescCompiler = 0x6E3E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3F2800u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE3EF620u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xE3F2890u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE3F2BD0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRollTimes = 0xE3F1FC0u;
    static constexpr ::std::uintptr_t kRva_set_MaxRollTimes = 0xE3F1FD0u;
    static constexpr ::std::uintptr_t kRva_get_RollTimes = 0xE3F1FE0u;
    static constexpr ::std::uintptr_t kRva_set_RollTimes = 0xE3F1FF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE3F2000u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE3F2080u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE3F2130u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE3F2530u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE3F25B0u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xE3F2630u;
    static constexpr ::std::uintptr_t kRva_get_HasDetail = 0xE3F26B0u;
    static constexpr ::std::uintptr_t kRva_get_ContextData = 0xE3F2700u;
    static constexpr ::std::uintptr_t kRva_GetDescDetailObject = 0xE3F2940u;
    static constexpr ::std::uintptr_t kRva_GetUnderLineExtraCompilers = 0xE3F21E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentSelectItem_TypeDefinitionIndex = 67018u;
#pragma pack(push, 1)
class GridFightAugmentSelectItem : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightAugmentSelectItem__u_u_c;
    ::RPG::Client::GridFightAugmentConfig* m_Config; // 0x10
    ::System::UInt32 m_MaxRollTimes_k_u_BackingField; // 0x18
    ::System::UInt32 m_RollTimes_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CAHNLBKBGMH** StaticGet_m_EquipCompiler() noexcept {
        return reinterpret_cast<::CAHNLBKBGMH**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentSelectItem_TypeDefinitionIndex, 0x6E3E0u));
    }
    [[nodiscard]] static ::KMCJMBABNNE** StaticGet_m_DescCompiler() noexcept {
        return reinterpret_cast<::KMCJMBABNNE**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightAugmentSelectItem_TypeDefinitionIndex, 0x6E3E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3F2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE3EF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xE3F2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::IHGANLCNHBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGANLCNHBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE3F2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxRollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE3F1FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRollTimes"; using Fn = Fn_get_MaxRollTimes; };
    ::System::UInt32 get_MaxRollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MAXROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MAXROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxRollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxRollTimes { static constexpr ::std::uintptr_t rva = 0xE3F1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxRollTimes"; using Fn = Fn_set_MaxRollTimes; };
    ::System::Void set_MaxRollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_MAXROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_MAXROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollTimes { static constexpr ::std::uintptr_t rva = 0xE3F1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollTimes"; using Fn = Fn_get_RollTimes; };
    ::System::UInt32 get_RollTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ROLLTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ROLLTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollTimes { static constexpr ::std::uintptr_t rva = 0xE3F1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollTimes"; using Fn = Fn_set_RollTimes; };
    ::System::Void set_RollTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_ROLLTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_SET_ROLLTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE3F2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE3F2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE3F2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE3F2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightAugmentQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAugmentQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE3F25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xE3F2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDetail { static constexpr ::std::uintptr_t rva = 0xE3F26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDetail"; using Fn = Fn_get_HasDetail; };
    ::System::Boolean get_HasDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_HASDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_HASDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContextData = ::CLFABOEKMJI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContextData { static constexpr ::std::uintptr_t rva = 0xE3F2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContextData"; using Fn = Fn_get_ContextData; };
    ::CLFABOEKMJI* get_ContextData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_CONTEXTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CLFABOEKMJI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GET_CONTEXTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDescDetailObject = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescDetailObject { static constexpr ::std::uintptr_t rva = 0xE3F2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescDetailObject"; using Fn = Fn_GetDescDetailObject; };
    ::Il2CppList<::Il2CppObject*>* GetDescDetailObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETDESCDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETDESCDETAILOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnderLineExtraCompilers = ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnderLineExtraCompilers { static constexpr ::std::uintptr_t rva = 0xE3F21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnderLineExtraCompilers"; using Fn = Fn_GetUnderLineExtraCompilers; };
    ::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* GetUnderLineExtraCompilers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETUNDERLINEEXTRACOMPILERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRichTextNodeCompiler*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTSELECTITEM_GETUNDERLINEEXTRACOMPILERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentSelectItem) == 0x20, "GridFightAugmentSelectItem size mismatch");
static_assert(offsetof(GridFightAugmentSelectItem, m_Config) == 0x10, "GridFightAugmentSelectItem.m_Config offset mismatch");
static_assert(offsetof(GridFightAugmentSelectItem, m_MaxRollTimes_k_u_BackingField) == 0x18, "GridFightAugmentSelectItem.m_MaxRollTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightAugmentSelectItem, m_RollTimes_k_u_BackingField) == 0x1C, "GridFightAugmentSelectItem.m_RollTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
