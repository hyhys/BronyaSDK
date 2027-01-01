#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JGPMFKDECMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC0AD340)
#define JGPMFKDECMN_EIEEHAFLENL_OFFSET UNITYSDK_OFFSET(0xC0AD1C0)
#define JGPMFKDECMN_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xC0AD230)
#define JGPMFKDECMN_GET_RETITEMS_OFFSET UNITYSDK_OFFSET(0xC0AD320)
#define JGPMFKDECMN_SET_RETITEMS_OFFSET UNITYSDK_OFFSET(0xC0AD330)

namespace offsets {
struct JGPMFKDECMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77209u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RetItems_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0AD340u;
    static constexpr ::std::uintptr_t kRva_EIEEHAFLENL = 0xC0AD1C0u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xC0AD230u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
    static constexpr ::std::uintptr_t kRva_get_RetItems = 0xC0AD320u;
    static constexpr ::std::uintptr_t kRva_set_RetItems = 0xC0AD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGPMFKDECMN_TypeDefinitionIndex = 77209u;
#pragma pack(push, 1)
class JGPMFKDECMN : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* m_RetItems_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0AD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMFKDECMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMFKDECMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIEEHAFLENL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIEEHAFLENL { static constexpr ::std::uintptr_t rva = 0xC0AD1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEEHAFLENL"; using Fn = Fn_EIEEHAFLENL; };
    ::System::Void EIEEHAFLENL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMFKDECMN_EIEEHAFLENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMFKDECMN_EIEEHAFLENL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Boolean (*)(void*, ::ENLBPLPOGMF*, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xC0AD230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Boolean LNGKNPJIOML(::ENLBPLPOGMF* a1, ::System::Boolean a2, ::OIDDJJLHGKO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMFKDECMN_LNGKNPJIOML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENLBPLPOGMF*, ::System::Boolean, ::OIDDJJLHGKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMFKDECMN_LNGKNPJIOML_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LNGKNPJIOML(::ENLBPLPOGMF* a1, ::System::Boolean a2, ::OIDDJJLHGKO* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_get_RetItems = ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RetItems { static constexpr ::std::uintptr_t rva = 0xC0AD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RetItems"; using Fn = Fn_get_RetItems; };
    ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* get_RetItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMFKDECMN_GET_RETITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMFKDECMN_GET_RETITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RetItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*);
    struct Hook_set_RetItems { static constexpr ::std::uintptr_t rva = 0xC0AD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RetItems"; using Fn = Fn_set_RetItems; };
    ::System::Void set_RetItems(::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JGPMFKDECMN_SET_RETITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::OpenWorld::StreamingItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JGPMFKDECMN_SET_RETITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGPMFKDECMN) == 0x18, "JGPMFKDECMN size mismatch");
static_assert(offsetof(JGPMFKDECMN, m_RetItems_k_u_BackingField) == 0x10, "JGPMFKDECMN.m_RetItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
