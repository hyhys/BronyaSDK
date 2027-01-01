#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ck/CKFCPCNGNEC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OIJLBJIKKNJ.h"

#define HKHEHEDBIJA_CTOR_OFFSET UNITYSDK_OFFSET(0x178167C0)
#define HKHEHEDBIJA_GET_LEVELCOMICID_OFFSET UNITYSDK_OFFSET(0x17816740)
#define HKHEHEDBIJA_SET_LEVELCOMICID_OFFSET UNITYSDK_OFFSET(0x17816750)
#define HKHEHEDBIJA_GET_COMICPATH_OFFSET UNITYSDK_OFFSET(0x17816760)
#define HKHEHEDBIJA_SET_COMICPATH_OFFSET UNITYSDK_OFFSET(0x17816770)
#define HKHEHEDBIJA_GET_COMICTALKGROUPID_OFFSET UNITYSDK_OFFSET(0x17816780)
#define HKHEHEDBIJA_SET_COMICTALKGROUPID_OFFSET UNITYSDK_OFFSET(0x17816790)
#define HKHEHEDBIJA_GET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0x178167A0)
#define HKHEHEDBIJA_SET_ILLUSTRATIONID_OFFSET UNITYSDK_OFFSET(0x178167B0)

namespace offsets {
struct HKHEHEDBIJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78306u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ComicPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IllustrationId_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ComicTalkGroupId_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_LevelComicId_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178167C0u;
    static constexpr ::std::uintptr_t kRva_get_LevelComicId = 0x17816740u;
    static constexpr ::std::uintptr_t kRva_set_LevelComicId = 0x17816750u;
    static constexpr ::std::uintptr_t kRva_get_ComicPath = 0x17816760u;
    static constexpr ::std::uintptr_t kRva_set_ComicPath = 0x17816770u;
    static constexpr ::std::uintptr_t kRva_get_ComicTalkGroupId = 0x17816780u;
    static constexpr ::std::uintptr_t kRva_set_ComicTalkGroupId = 0x17816790u;
    static constexpr ::std::uintptr_t kRva_get_IllustrationId = 0x178167A0u;
    static constexpr ::std::uintptr_t kRva_set_IllustrationId = 0x178167B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKHEHEDBIJA_TypeDefinitionIndex = 78306u;
#pragma pack(push, 1)
class HKHEHEDBIJA : public ::Il2CppObject {
public:
    ::System::String* m_ComicPath_k_u_BackingField; // 0x10
    ::CKFCPCNGNEC m_IllustrationId_k_u_BackingField; // 0x18
    ::System::UInt32 m_ComicTalkGroupId_k_u_BackingField; // 0x1C
    ::OIJLBJIKKNJ m_LevelComicId_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178167C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelComicId = ::OIJLBJIKKNJ (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelComicId { static constexpr ::std::uintptr_t rva = 0x17816740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelComicId"; using Fn = Fn_get_LevelComicId; };
    ::OIJLBJIKKNJ get_LevelComicId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_GET_LEVELCOMICID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::OIJLBJIKKNJ (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_GET_LEVELCOMICID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelComicId = ::System::Void (*)(void*, ::OIJLBJIKKNJ, const ::MethodInfo*);
    struct Hook_set_LevelComicId { static constexpr ::std::uintptr_t rva = 0x17816750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelComicId"; using Fn = Fn_set_LevelComicId; };
    ::System::Void set_LevelComicId(::OIJLBJIKKNJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_SET_LEVELCOMICID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIJLBJIKKNJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_SET_LEVELCOMICID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComicPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicPath { static constexpr ::std::uintptr_t rva = 0x17816760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicPath"; using Fn = Fn_get_ComicPath; };
    ::System::String* get_ComicPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_GET_COMICPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_GET_COMICPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComicPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ComicPath { static constexpr ::std::uintptr_t rva = 0x17816770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComicPath"; using Fn = Fn_set_ComicPath; };
    ::System::Void set_ComicPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_SET_COMICPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_SET_COMICPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComicTalkGroupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComicTalkGroupId { static constexpr ::std::uintptr_t rva = 0x17816780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComicTalkGroupId"; using Fn = Fn_get_ComicTalkGroupId; };
    ::System::UInt32 get_ComicTalkGroupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_GET_COMICTALKGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_GET_COMICTALKGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComicTalkGroupId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ComicTalkGroupId { static constexpr ::std::uintptr_t rva = 0x17816790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComicTalkGroupId"; using Fn = Fn_set_ComicTalkGroupId; };
    ::System::Void set_ComicTalkGroupId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_SET_COMICTALKGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_SET_COMICTALKGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IllustrationId = ::CKFCPCNGNEC (*)(void*, const ::MethodInfo*);
    struct Hook_get_IllustrationId { static constexpr ::std::uintptr_t rva = 0x178167A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IllustrationId"; using Fn = Fn_get_IllustrationId; };
    ::CKFCPCNGNEC get_IllustrationId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_GET_ILLUSTRATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CKFCPCNGNEC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_GET_ILLUSTRATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IllustrationId = ::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*);
    struct Hook_set_IllustrationId { static constexpr ::std::uintptr_t rva = 0x178167B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IllustrationId"; using Fn = Fn_set_IllustrationId; };
    ::System::Void set_IllustrationId(::CKFCPCNGNEC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKHEHEDBIJA_SET_ILLUSTRATIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKFCPCNGNEC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKHEHEDBIJA_SET_ILLUSTRATIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKHEHEDBIJA) == 0x28, "HKHEHEDBIJA size mismatch");
static_assert(offsetof(HKHEHEDBIJA, m_ComicPath_k_u_BackingField) == 0x10, "HKHEHEDBIJA.m_ComicPath_k_u_BackingField offset mismatch");
static_assert(offsetof(HKHEHEDBIJA, m_IllustrationId_k_u_BackingField) == 0x18, "HKHEHEDBIJA.m_IllustrationId_k_u_BackingField offset mismatch");
static_assert(offsetof(HKHEHEDBIJA, m_ComicTalkGroupId_k_u_BackingField) == 0x1C, "HKHEHEDBIJA.m_ComicTalkGroupId_k_u_BackingField offset mismatch");
static_assert(offsetof(HKHEHEDBIJA, m_LevelComicId_k_u_BackingField) == 0x20, "HKHEHEDBIJA.m_LevelComicId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
