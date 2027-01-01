#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7864E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_ADDSUBCONTENTS_OFFSET UNITYSDK_OFFSET(0xE7865E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_MAINCONTENT_OFFSET UNITYSDK_OFFSET(0xE786430)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_CONTENTDATAS_OFFSET UNITYSDK_OFFSET(0xE7866C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_SET_CONTENTDATAS_OFFSET UNITYSDK_OFFSET(0xE7866D0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewContentViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85143u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentDatas_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7864E0u;
    static constexpr ::std::uintptr_t kRva_AddSubContents = 0xE7865E0u;
    static constexpr ::std::uintptr_t kRva_get_MainContent = 0xE786430u;
    static constexpr ::std::uintptr_t kRva_get_ContentDatas = 0xE7866C0u;
    static constexpr ::std::uintptr_t kRva_set_ContentDatas = 0xE7866D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewContentViewModel_TypeDefinitionIndex = 85143u;
#pragma pack(push, 1)
class LimaoNewsInterviewContentViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::GKOGPFKEOEI*>* m_ContentDatas_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7864E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GKOGPFKEOEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddSubContents = ::System::Void (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*);
    struct Hook_AddSubContents { static constexpr ::std::uintptr_t rva = 0xE7865E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSubContents"; using Fn = Fn_AddSubContents; };
    ::System::Void AddSubContents(::GKOGPFKEOEI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_ADDSUBCONTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKOGPFKEOEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_ADDSUBCONTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainContent = ::GKOGPFKEOEI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainContent { static constexpr ::std::uintptr_t rva = 0xE786430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainContent"; using Fn = Fn_get_MainContent; };
    ::GKOGPFKEOEI* get_MainContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_MAINCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GKOGPFKEOEI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_MAINCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentDatas = ::Il2CppList<::GKOGPFKEOEI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentDatas { static constexpr ::std::uintptr_t rva = 0xE7866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentDatas"; using Fn = Fn_get_ContentDatas; };
    ::Il2CppList<::GKOGPFKEOEI*>* get_ContentDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_CONTENTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GKOGPFKEOEI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_GET_CONTENTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentDatas = ::System::Void (*)(void*, ::Il2CppList<::GKOGPFKEOEI*>*, const ::MethodInfo*);
    struct Hook_set_ContentDatas { static constexpr ::std::uintptr_t rva = 0xE7866D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentDatas"; using Fn = Fn_set_ContentDatas; };
    ::System::Void set_ContentDatas(::Il2CppList<::GKOGPFKEOEI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_SET_CONTENTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GKOGPFKEOEI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTENTVIEWMODEL_SET_CONTENTDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewContentViewModel) == 0x28, "LimaoNewsInterviewContentViewModel size mismatch");
static_assert(offsetof(LimaoNewsInterviewContentViewModel, m_ContentDatas_k_u_BackingField) == 0x20, "LimaoNewsInterviewContentViewModel.m_ContentDatas_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
