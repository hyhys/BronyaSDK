#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE40A050)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCEID_OFFSET UNITYSDK_OFFSET(0xE409FD0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCEID_OFFSET UNITYSDK_OFFSET(0xE409FE0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCESHOW_OFFSET UNITYSDK_OFFSET(0xE409FF0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCESHOW_OFFSET UNITYSDK_OFFSET(0xE40A000)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_PETICON_OFFSET UNITYSDK_OFFSET(0xE40A010)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_PETICON_OFFSET UNITYSDK_OFFSET(0xE40A020)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE40A030)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE40A040)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CREATE_OFFSET UNITYSDK_OFFSET(0xE409DF0)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireEventDialogSentence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67058u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PetIcon_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_SentenceID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SentenceShow_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE40A050u;
    static constexpr ::std::uintptr_t kRva_get_SentenceID = 0xE409FD0u;
    static constexpr ::std::uintptr_t kRva_set_SentenceID = 0xE409FE0u;
    static constexpr ::std::uintptr_t kRva_get_SentenceShow = 0xE409FF0u;
    static constexpr ::std::uintptr_t kRva_set_SentenceShow = 0xE40A000u;
    static constexpr ::std::uintptr_t kRva_get_PetIcon = 0xE40A010u;
    static constexpr ::std::uintptr_t kRva_set_PetIcon = 0xE40A020u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE40A030u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE40A040u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE409DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventDialogSentence_TypeDefinitionIndex = 67058u;
#pragma pack(push, 1)
class GridFightBonfireEventDialogSentence : public ::Il2CppObject {
public:
    ::System::String* m_PetIcon_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x18
    ::System::UInt32 m_SentenceID_k_u_BackingField; // 0x28
    ::System::UInt32 m_SentenceShow_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE40A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SentenceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SentenceID { static constexpr ::std::uintptr_t rva = 0xE409FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SentenceID"; using Fn = Fn_get_SentenceID; };
    ::System::UInt32 get_SentenceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SentenceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SentenceID { static constexpr ::std::uintptr_t rva = 0xE409FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SentenceID"; using Fn = Fn_set_SentenceID; };
    ::System::Void set_SentenceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SentenceShow = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SentenceShow { static constexpr ::std::uintptr_t rva = 0xE409FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SentenceShow"; using Fn = Fn_get_SentenceShow; };
    ::System::UInt32 get_SentenceShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_SENTENCESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SentenceShow = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SentenceShow { static constexpr ::std::uintptr_t rva = 0xE40A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SentenceShow"; using Fn = Fn_set_SentenceShow; };
    ::System::Void set_SentenceShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_SENTENCESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PetIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetIcon { static constexpr ::std::uintptr_t rva = 0xE40A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PetIcon"; using Fn = Fn_get_PetIcon; };
    ::System::String* get_PetIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_PETICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_PETICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PetIcon { static constexpr ::std::uintptr_t rva = 0xE40A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PetIcon"; using Fn = Fn_set_PetIcon; };
    ::System::Void set_PetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_PETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_PETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE40A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE40A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBonfireEventDialogSentence* (*)(::RPG::GameCore::GridFightBonfireEventDialogConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE409DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBonfireEventDialogSentence* Create(::RPG::GameCore::GridFightBonfireEventDialogConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventDialogSentence* (*)(::RPG::GameCore::GridFightBonfireEventDialogConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOGSENTENCE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventDialogSentence) == 0x30, "GridFightBonfireEventDialogSentence size mismatch");
static_assert(offsetof(GridFightBonfireEventDialogSentence, m_PetIcon_k_u_BackingField) == 0x10, "GridFightBonfireEventDialogSentence.m_PetIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogSentence, m_Desc_k_u_BackingField) == 0x18, "GridFightBonfireEventDialogSentence.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogSentence, m_SentenceID_k_u_BackingField) == 0x28, "GridFightBonfireEventDialogSentence.m_SentenceID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogSentence, m_SentenceShow_k_u_BackingField) == 0x2C, "GridFightBonfireEventDialogSentence.m_SentenceShow_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
