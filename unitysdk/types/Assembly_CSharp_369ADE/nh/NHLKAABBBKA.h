#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHLKAABBBKA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5BF00)
#define NHLKAABBBKA_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xCC5C080)
#define NHLKAABBBKA_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCC5C2C0)
#define NHLKAABBBKA_KFOJKNMKOEM_OFFSET UNITYSDK_OFFSET(0xCC5C320)
#define NHLKAABBBKA_JMKDKAKOEKJ_OFFSET UNITYSDK_OFFSET(0xCC5C730)

namespace offsets {
struct NHLKAABBBKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82557u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EIKFIOCHJIL = 0x10u;
    static constexpr ::std::size_t kField_IKDHAMAGMHI = 0x18u;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x20u;
    static constexpr ::std::size_t kField_IPOEOIKANGP = 0x28u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC5BF00u;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0xCC5C080u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xCC5C2C0u;
    static constexpr ::std::uintptr_t kRva_KFOJKNMKOEM = 0xCC5C320u;
    static constexpr ::std::uintptr_t kRva_JMKDKAKOEKJ = 0xCC5C730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHLKAABBBKA_TypeDefinitionIndex = 82557u;
#pragma pack(push, 1)
class NHLKAABBBKA : public ::Il2CppObject {
public:
    ::NOFNFDFIEJB* EIKFIOCHJIL; // 0x10
    ::CIEKNKNAHMB* IKDHAMAGMHI; // 0x18
    ::MJCJNOKLLHC* MIPPNCGOJNM; // 0x20
    ::EHIOLMFKBNL* IPOEOIKANGP; // 0x28
    ::CILLDIMPAIN* FKINCGODJEP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::MJCJNOKLLHC*, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC5BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::MJCJNOKLLHC* a2, ::CIEKNKNAHMB* a3, ::EHIOLMFKBNL* a4, ::NOFNFDFIEJB* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLKAABBBKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::MJCJNOKLLHC*, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLKAABBBKA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DJMAKDCNPDA = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0xCC5C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::Void DJMAKDCNPDA(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLKAABBBKA_DJMAKDCNPDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLKAABBBKA_DJMAKDCNPDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xCC5C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLKAABBBKA_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLKAABBBKA_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFOJKNMKOEM = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*);
    struct Hook_KFOJKNMKOEM { static constexpr ::std::uintptr_t rva = 0xCC5C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFOJKNMKOEM"; using Fn = Fn_KFOJKNMKOEM; };
    ::System::Void KFOJKNMKOEM(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLKAABBBKA_KFOJKNMKOEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLKAABBBKA_KFOJKNMKOEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMKDKAKOEKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMKDKAKOEKJ { static constexpr ::std::uintptr_t rva = 0xCC5C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKDKAKOEKJ"; using Fn = Fn_JMKDKAKOEKJ; };
    ::System::Void JMKDKAKOEKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHLKAABBBKA_JMKDKAKOEKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHLKAABBBKA_JMKDKAKOEKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHLKAABBBKA) == 0x38, "NHLKAABBBKA size mismatch");
static_assert(offsetof(NHLKAABBBKA, EIKFIOCHJIL) == 0x10, "NHLKAABBBKA.EIKFIOCHJIL offset mismatch");
static_assert(offsetof(NHLKAABBBKA, IKDHAMAGMHI) == 0x18, "NHLKAABBBKA.IKDHAMAGMHI offset mismatch");
static_assert(offsetof(NHLKAABBBKA, MIPPNCGOJNM) == 0x20, "NHLKAABBBKA.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(NHLKAABBBKA, IPOEOIKANGP) == 0x28, "NHLKAABBBKA.IPOEOIKANGP offset mismatch");
static_assert(offsetof(NHLKAABBBKA, FKINCGODJEP) == 0x30, "NHLKAABBBKA.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
