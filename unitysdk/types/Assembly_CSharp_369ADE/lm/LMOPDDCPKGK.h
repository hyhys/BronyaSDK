#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMOPDDCPKGK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC79C8E0)
#define LMOPDDCPKGK_DBOKJHDHOHD_OFFSET UNITYSDK_OFFSET(0xC79C9F0)

namespace offsets {
struct LMOPDDCPKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AGGMNBAJMNN = 0x764E0u;
    static constexpr ::std::uint32_t kStatic_DMPLIKJJHLB = 0x764E8u;
    static constexpr ::std::uint32_t kStatic_NGGACKDODFC = 0x764F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC79C8E0u;
    static constexpr ::std::uintptr_t kRva_DBOKJHDHOHD = 0xC79C9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMOPDDCPKGK_TypeDefinitionIndex = 81055u;
#pragma pack(push, 1)
class LMOPDDCPKGK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LBJLBMOOJGM** StaticGet_AGGMNBAJMNN() noexcept {
        return reinterpret_cast<::LBJLBMOOJGM**>(::Il2CppClass::GetStaticFieldFromIndex(LMOPDDCPKGK_TypeDefinitionIndex, 0x764E0u));
    }
    [[nodiscard]] static ::BGIOALBOEEE** StaticGet_DMPLIKJJHLB() noexcept {
        return reinterpret_cast<::BGIOALBOEEE**>(::Il2CppClass::GetStaticFieldFromIndex(LMOPDDCPKGK_TypeDefinitionIndex, 0x764E8u));
    }
    [[nodiscard]] static ::LAHDLDOFCJI** StaticGet_NGGACKDODFC() noexcept {
        return reinterpret_cast<::LAHDLDOFCJI**>(::Il2CppClass::GetStaticFieldFromIndex(LMOPDDCPKGK_TypeDefinitionIndex, 0x764F0u));
    }
    using Fn_BPLPBPMEODA = ::IMPIEEHBDPL* (*)(::AJCINPHMKLC*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC79C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IMPIEEHBDPL* BPLPBPMEODA(::AJCINPHMKLC* a1, ::System::Int32 a2, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOPDDCPKGK_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IMPIEEHBDPL* (*)(::AJCINPHMKLC*, ::System::Int32, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonRuntimeMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOPDDCPKGK_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DBOKJHDHOHD = ::BGIOALBOEEE* (*)(const ::MethodInfo*);
    struct Hook_DBOKJHDHOHD { static constexpr ::std::uintptr_t rva = 0xC79C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBOKJHDHOHD"; using Fn = Fn_DBOKJHDHOHD; };
    static ::BGIOALBOEEE* DBOKJHDHOHD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMOPDDCPKGK_DBOKJHDHOHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGIOALBOEEE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMOPDDCPKGK_DBOKJHDHOHD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMOPDDCPKGK) == 0x10, "LMOPDDCPKGK size mismatch");
UNITYSDK_DIAG_POP
