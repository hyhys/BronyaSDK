#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JFMLCBPOHGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC0849A0)
#define JFMLCBPOHGG_GET_ID_OFFSET UNITYSDK_OFFSET(0xC084950)
#define JFMLCBPOHGG_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC084960)
#define JFMLCBPOHGG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xC084970)
#define JFMLCBPOHGG_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0xC084980)
#define JFMLCBPOHGG_GET_CMTLIST_OFFSET UNITYSDK_OFFSET(0xC084990)

namespace offsets {
struct JFMLCBPOHGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84828u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CmtList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LikeCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Content_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0849A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC084950u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC084960u;
    static constexpr int kSlot_get_ImagePath = 5;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xC084970u;
    static constexpr int kSlot_get_Content = 6;
    static constexpr ::std::uintptr_t kRva_get_LikeCount = 0xC084980u;
    static constexpr int kSlot_get_LikeCount = 7;
    static constexpr ::std::uintptr_t kRva_get_CmtList = 0xC084990u;
    static constexpr int kSlot_get_CmtList = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFMLCBPOHGG_TypeDefinitionIndex = 84828u;
#pragma pack(push, 1)
class JFMLCBPOHGG : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_CmtList_k_u_BackingField; // 0x10
    ::System::String* m_ImagePath_k_u_BackingField; // 0x18
    ::System::Single m_LikeCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Content_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFGHCMHLNNB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0849A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFGHCMHLNNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFGHCMHLNNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC084950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC084960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Content = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xC084970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::TextID get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_GET_CONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Content() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_LikeCount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCount { static constexpr ::std::uintptr_t rva = 0xC084980u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_LikeCount"; using Fn = Fn_get_LikeCount; };
    ::System::Single get_LikeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_GET_LIKECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_GET_LIKECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_LikeCount() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_CmtList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CmtList { static constexpr ::std::uintptr_t rva = 0xC084990u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CmtList"; using Fn = Fn_get_CmtList; };
    ::Il2CppArray<::System::UInt32>* get_CmtList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFMLCBPOHGG_GET_CMTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFMLCBPOHGG_GET_CMTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_CmtList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFMLCBPOHGG) == 0x38, "JFMLCBPOHGG size mismatch");
static_assert(offsetof(JFMLCBPOHGG, m_CmtList_k_u_BackingField) == 0x10, "JFMLCBPOHGG.m_CmtList_k_u_BackingField offset mismatch");
static_assert(offsetof(JFMLCBPOHGG, m_ImagePath_k_u_BackingField) == 0x18, "JFMLCBPOHGG.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(JFMLCBPOHGG, m_LikeCount_k_u_BackingField) == 0x20, "JFMLCBPOHGG.m_LikeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(JFMLCBPOHGG, m_ID_k_u_BackingField) == 0x24, "JFMLCBPOHGG.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(JFMLCBPOHGG, m_Content_k_u_BackingField) == 0x28, "JFMLCBPOHGG.m_Content_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
