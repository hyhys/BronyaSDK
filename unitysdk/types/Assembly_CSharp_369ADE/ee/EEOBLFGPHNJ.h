#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EEOBLFGPHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x162DA170)
#define EEOBLFGPHNJ_BGOMKDMBLKK_OFFSET UNITYSDK_OFFSET(0x162D9300)
#define EEOBLFGPHNJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x162D9850)
#define EEOBLFGPHNJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x162D9970)
#define EEOBLFGPHNJ_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x162D9C60)
#define EEOBLFGPHNJ_AMCDMLNBPPH_OFFSET UNITYSDK_OFFSET(0x162D9660)
#define EEOBLFGPHNJ_BCFDMAKEBGB_OFFSET UNITYSDK_OFFSET(0x162D9F50)

namespace offsets {
struct EEOBLFGPHNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62174u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEEPDDMNLCH = 0x10u;
    static constexpr ::std::size_t kField_MHBMNAAGDHE = 0x18u;
    static constexpr ::std::size_t kField_GMJDIKGPABK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DA170u;
    static constexpr ::std::uintptr_t kRva_BGOMKDMBLKK = 0x162D9300u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x162D9850u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0x162D9970u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x162D9C60u;
    static constexpr ::std::uintptr_t kRva_AMCDMLNBPPH = 0x162D9660u;
    static constexpr ::std::uintptr_t kRva_BCFDMAKEBGB = 0x162D9F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEOBLFGPHNJ_TypeDefinitionIndex = 62174u;
#pragma pack(push, 1)
class EEOBLFGPHNJ : public ::Il2CppObject {
public:
    using GBLFMLHBPCL = ::EEOBLFGPHNJ__GBLFMLHBPCL;
    using MOBFOIBPJIJ = ::EEOBLFGPHNJ__MOBFOIBPJIJ;
    ::Il2CppList<::EEOBLFGPHNJ__MOBFOIBPJIJ*>* MEEPDDMNLCH; // 0x10
    ::System::Int32 MHBMNAAGDHE; // 0x18
    ::System::Int32 GMJDIKGPABK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DA170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGOMKDMBLKK = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_BGOMKDMBLKK { static constexpr ::std::uintptr_t rva = 0x162D9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGOMKDMBLKK"; using Fn = Fn_BGOMKDMBLKK; };
    ::System::Void BGOMKDMBLKK(::RPG::GameCore::PropSoundAttenuation* a1, ::HAPKJCJOJLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_BGOMKDMBLKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_BGOMKDMBLKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x162D9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0x162D9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(::RPG::GameCore::PropSoundAttenuation* a1, ::HAPKJCJOJLF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x162D9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::RPG::GameCore::TransformComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TransformComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMCDMLNBPPH = ::EEOBLFGPHNJ__MOBFOIBPJIJ* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AMCDMLNBPPH { static constexpr ::std::uintptr_t rva = 0x162D9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCDMLNBPPH"; using Fn = Fn_AMCDMLNBPPH; };
    ::EEOBLFGPHNJ__MOBFOIBPJIJ* AMCDMLNBPPH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_AMCDMLNBPPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EEOBLFGPHNJ__MOBFOIBPJIJ* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_AMCDMLNBPPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCFDMAKEBGB = ::System::Single (*)(::RPG::GameCore::TransformComponent*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*);
    struct Hook_BCFDMAKEBGB { static constexpr ::std::uintptr_t rva = 0x162D9F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCFDMAKEBGB"; using Fn = Fn_BCFDMAKEBGB; };
    static ::System::Single BCFDMAKEBGB(::RPG::GameCore::TransformComponent* a1, ::RPG::GameCore::PropSoundAttenuation* a2, ::HAPKJCJOJLF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEOBLFGPHNJ_BCFDMAKEBGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::GameCore::TransformComponent*, ::RPG::GameCore::PropSoundAttenuation*, ::HAPKJCJOJLF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEOBLFGPHNJ_BCFDMAKEBGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEOBLFGPHNJ) == 0x20, "EEOBLFGPHNJ size mismatch");
static_assert(offsetof(EEOBLFGPHNJ, MEEPDDMNLCH) == 0x10, "EEOBLFGPHNJ.MEEPDDMNLCH offset mismatch");
static_assert(offsetof(EEOBLFGPHNJ, MHBMNAAGDHE) == 0x18, "EEOBLFGPHNJ.MHBMNAAGDHE offset mismatch");
static_assert(offsetof(EEOBLFGPHNJ, GMJDIKGPABK) == 0x1C, "EEOBLFGPHNJ.GMJDIKGPABK offset mismatch");
UNITYSDK_DIAG_POP
