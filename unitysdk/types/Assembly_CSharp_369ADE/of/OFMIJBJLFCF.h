#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFMIJBJLFCF_CTOR_OFFSET UNITYSDK_OFFSET(0xCF27790)
#define OFMIJBJLFCF_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xCF276F0)
#define OFMIJBJLFCF_GET_RELATEDMUSICITEMDATA_OFFSET UNITYSDK_OFFSET(0xCF27750)
#define OFMIJBJLFCF_SET_RELATEDMUSICITEMDATA_OFFSET UNITYSDK_OFFSET(0xCF27760)
#define OFMIJBJLFCF_GET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xCF27770)
#define OFMIJBJLFCF_SET_ISPAUSED_OFFSET UNITYSDK_OFFSET(0xCF27780)

namespace offsets {
struct OFMIJBJLFCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69490u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedMusicItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsPaused_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF27790u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xCF276F0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMusicItemData = 0xCF27750u;
    static constexpr ::std::uintptr_t kRva_set_RelatedMusicItemData = 0xCF27760u;
    static constexpr ::std::uintptr_t kRva_get_IsPaused = 0xCF27770u;
    static constexpr ::std::uintptr_t kRva_set_IsPaused = 0xCF27780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFMIJBJLFCF_TypeDefinitionIndex = 69490u;
#pragma pack(push, 1)
class OFMIJBJLFCF : public ::Il2CppObject {
public:
    ::RPG::Client::MusicAlbumItemData* m_RelatedMusicItemData_k_u_BackingField; // 0x10
    ::System::Boolean m_IsPaused_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF27790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::OFMIJBJLFCF*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xCF276F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::OFMIJBJLFCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OFMIJBJLFCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMusicItemData = ::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMusicItemData { static constexpr ::std::uintptr_t rva = 0xCF27750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMusicItemData"; using Fn = Fn_get_RelatedMusicItemData; };
    ::RPG::Client::MusicAlbumItemData* get_RelatedMusicItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_GET_RELATEDMUSICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_GET_RELATEDMUSICITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedMusicItemData = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_set_RelatedMusicItemData { static constexpr ::std::uintptr_t rva = 0xCF27760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedMusicItemData"; using Fn = Fn_set_RelatedMusicItemData; };
    ::System::Void set_RelatedMusicItemData(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_SET_RELATEDMUSICITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_SET_RELATEDMUSICITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPaused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPaused { static constexpr ::std::uintptr_t rva = 0xCF27770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPaused"; using Fn = Fn_get_IsPaused; };
    ::System::Boolean get_IsPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_GET_ISPAUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_GET_ISPAUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPaused = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPaused { static constexpr ::std::uintptr_t rva = 0xCF27780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPaused"; using Fn = Fn_set_IsPaused; };
    ::System::Void set_IsPaused(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFMIJBJLFCF_SET_ISPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFMIJBJLFCF_SET_ISPAUSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFMIJBJLFCF) == 0x20, "OFMIJBJLFCF size mismatch");
static_assert(offsetof(OFMIJBJLFCF, m_RelatedMusicItemData_k_u_BackingField) == 0x10, "OFMIJBJLFCF.m_RelatedMusicItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(OFMIJBJLFCF, m_IsPaused_k_u_BackingField) == 0x18, "OFMIJBJLFCF.m_IsPaused_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
