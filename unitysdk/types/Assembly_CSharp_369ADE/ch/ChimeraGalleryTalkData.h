#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERAGALLERYTALKDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDEAEF0)
#define RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_HASSIBLINGS_OFFSET UNITYSDK_OFFSET(0xDDEB120)
#define RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xDDEB180)
#define RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLEPARAM_OFFSET UNITYSDK_OFFSET(0xDDEB400)
#define RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDDEB4B0)

namespace RPG::Client {
namespace offsets {
struct ChimeraGalleryTalkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Group = 0x10u;
    static constexpr ::std::size_t kField_m_Index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDEAEF0u;
    static constexpr ::std::uintptr_t kRva_get_u_HasSiblings = 0xDDEB120u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xDDEB180u;
    static constexpr ::std::uintptr_t kRva_get_TitleParam = 0xDDEB400u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xDDEB4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraGalleryTalkData_TypeDefinitionIndex = 66049u;
#pragma pack(push, 1)
class ChimeraGalleryTalkData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraGalleryGroupedTalkData* m_Group; // 0x10
    ::System::Int32 m_Index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryGroupedTalkData*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDEAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraGalleryGroupedTalkData* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYTALKDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraGalleryGroupedTalkData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYTALKDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_HasSiblings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_HasSiblings { static constexpr ::std::uintptr_t rva = 0xDDEB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__HasSiblings"; using Fn = Fn_get_u_HasSiblings; };
    ::System::Boolean get_u_HasSiblings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_HASSIBLINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_HASSIBLINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xDDEB180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleParam = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleParam { static constexpr ::std::uintptr_t rva = 0xDDEB400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleParam"; using Fn = Fn_get_TitleParam; };
    ::Il2CppObject* get_TitleParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_TITLEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xDDEB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERAGALLERYTALKDATA_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraGalleryTalkData) == 0x20, "ChimeraGalleryTalkData size mismatch");
static_assert(offsetof(ChimeraGalleryTalkData, m_Group) == 0x10, "ChimeraGalleryTalkData.m_Group offset mismatch");
static_assert(offsetof(ChimeraGalleryTalkData, m_Index) == 0x18, "ChimeraGalleryTalkData.m_Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
