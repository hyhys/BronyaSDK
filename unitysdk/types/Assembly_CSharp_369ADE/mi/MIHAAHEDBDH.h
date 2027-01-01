#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHAAHEDBDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC99B620)
#define MIHAAHEDBDH_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xC99B580)
#define MIHAAHEDBDH_GET_RELATEDMUSICITEMDATA_OFFSET UNITYSDK_OFFSET(0xC99B5E0)
#define MIHAAHEDBDH_SET_RELATEDMUSICITEMDATA_OFFSET UNITYSDK_OFFSET(0xC99B5F0)
#define MIHAAHEDBDH_GET_VOLUME_OFFSET UNITYSDK_OFFSET(0xC99B600)
#define MIHAAHEDBDH_SET_VOLUME_OFFSET UNITYSDK_OFFSET(0xC99B610)

namespace offsets {
struct MIHAAHEDBDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RelatedMusicItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Volume_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99B620u;
    static constexpr ::std::uintptr_t kRva_PPEGOIODAKI = 0xC99B580u;
    static constexpr ::std::uintptr_t kRva_get_RelatedMusicItemData = 0xC99B5E0u;
    static constexpr ::std::uintptr_t kRva_set_RelatedMusicItemData = 0xC99B5F0u;
    static constexpr ::std::uintptr_t kRva_get_Volume = 0xC99B600u;
    static constexpr ::std::uintptr_t kRva_set_Volume = 0xC99B610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHAAHEDBDH_TypeDefinitionIndex = 69491u;
#pragma pack(push, 1)
class MIHAAHEDBDH : public ::Il2CppObject {
public:
    ::RPG::Client::MusicAlbumItemData* m_RelatedMusicItemData_k_u_BackingField; // 0x10
    ::System::UInt32 m_Volume_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPEGOIODAKI = ::System::Void (*)(void*, ::MIHAAHEDBDH*, const ::MethodInfo*);
    struct Hook_PPEGOIODAKI { static constexpr ::std::uintptr_t rva = 0xC99B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPEGOIODAKI"; using Fn = Fn_PPEGOIODAKI; };
    ::System::Void PPEGOIODAKI(::MIHAAHEDBDH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_PPEGOIODAKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MIHAAHEDBDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_PPEGOIODAKI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedMusicItemData = ::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedMusicItemData { static constexpr ::std::uintptr_t rva = 0xC99B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedMusicItemData"; using Fn = Fn_get_RelatedMusicItemData; };
    ::RPG::Client::MusicAlbumItemData* get_RelatedMusicItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_GET_RELATEDMUSICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicAlbumItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_GET_RELATEDMUSICITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedMusicItemData = ::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*);
    struct Hook_set_RelatedMusicItemData { static constexpr ::std::uintptr_t rva = 0xC99B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedMusicItemData"; using Fn = Fn_set_RelatedMusicItemData; };
    ::System::Void set_RelatedMusicItemData(::RPG::Client::MusicAlbumItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_SET_RELATEDMUSICITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MusicAlbumItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_SET_RELATEDMUSICITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Volume = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Volume { static constexpr ::std::uintptr_t rva = 0xC99B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Volume"; using Fn = Fn_get_Volume; };
    ::System::UInt32 get_Volume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_GET_VOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_GET_VOLUME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Volume = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Volume { static constexpr ::std::uintptr_t rva = 0xC99B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Volume"; using Fn = Fn_set_Volume; };
    ::System::Void set_Volume(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHAAHEDBDH_SET_VOLUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHAAHEDBDH_SET_VOLUME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHAAHEDBDH) == 0x20, "MIHAAHEDBDH size mismatch");
static_assert(offsetof(MIHAAHEDBDH, m_RelatedMusicItemData_k_u_BackingField) == 0x10, "MIHAAHEDBDH.m_RelatedMusicItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(MIHAAHEDBDH, m_Volume_k_u_BackingField) == 0x18, "MIHAAHEDBDH.m_Volume_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
