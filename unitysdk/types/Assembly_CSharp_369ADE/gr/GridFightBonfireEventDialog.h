#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xE409DA0)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCECOUNT_OFFSET UNITYSDK_OFFSET(0xE409D10)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCES_OFFSET UNITYSDK_OFFSET(0xE409D60)
#define RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CREATE_OFFSET UNITYSDK_OFFSET(0xE409100)

namespace RPG::Client {
namespace offsets {
struct GridFightBonfireEventDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67056u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Sentences = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE409DA0u;
    static constexpr ::std::uintptr_t kRva_get_SentenceCount = 0xE409D10u;
    static constexpr ::std::uintptr_t kRva_get_Sentences = 0xE409D60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE409100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventDialog_TypeDefinitionIndex = 67056u;
#pragma pack(push, 1)
class GridFightBonfireEventDialog : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightBonfireEventDialog__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightBonfireEventDialogSentence*>* m_Sentences; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE409DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SentenceCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SentenceCount { static constexpr ::std::uintptr_t rva = 0xE409D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SentenceCount"; using Fn = Fn_get_SentenceCount; };
    ::System::Int32 get_SentenceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sentences = ::Il2CppList<::RPG::Client::GridFightBonfireEventDialogSentence*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sentences { static constexpr ::std::uintptr_t rva = 0xE409D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sentences"; using Fn = Fn_get_Sentences; };
    ::Il2CppList<::RPG::Client::GridFightBonfireEventDialogSentence*>* get_Sentences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonfireEventDialogSentence*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_GET_SENTENCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightBonfireEventDialog* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE409100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightBonfireEventDialog* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightBonfireEventDialog* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONFIREEVENTDIALOG_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventDialog) == 0x18, "GridFightBonfireEventDialog size mismatch");
static_assert(offsetof(GridFightBonfireEventDialog, m_Sentences) == 0x10, "GridFightBonfireEventDialog.m_Sentences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
