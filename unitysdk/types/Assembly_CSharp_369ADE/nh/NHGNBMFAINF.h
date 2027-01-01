#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define NHGNBMFAINF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCC48CB0)
#define NHGNBMFAINF_ALIGJKCICHG_OFFSET UNITYSDK_OFFSET(0xCC48920)
#define NHGNBMFAINF_GPDOEHKMLOK_OFFSET UNITYSDK_OFFSET(0xCC48A60)
#define NHGNBMFAINF_MJDEFKGACDG_OFFSET UNITYSDK_OFFSET(0xCC48BC0)
#define NHGNBMFAINF_BGFGBADLKCJ_OFFSET UNITYSDK_OFFSET(0xCC48C40)

namespace offsets {
struct NHGNBMFAINF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83433u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AHLHICBECGN = 0x9110u;
    static constexpr ::std::uint32_t kStatic_BMFIPKPLLJM = 0x9114u;
    static constexpr ::std::uint32_t kStatic_BBNMBHNPIDM = 0x911Cu;
    static constexpr ::std::uint32_t kStatic_MMEEICBJGBO = 0x9124u;
    static constexpr ::std::uint32_t kStatic_MEEGDBLPJHO = 0x912Cu;
    static constexpr ::std::uint32_t kStatic_JBGHFDAKJDD = 0x9134u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCC48CB0u;
    static constexpr ::std::uintptr_t kRva_ALIGJKCICHG = 0xCC48920u;
    static constexpr ::std::uintptr_t kRva_GPDOEHKMLOK = 0xCC48A60u;
    static constexpr ::std::uintptr_t kRva_MJDEFKGACDG = 0xCC48BC0u;
    static constexpr ::std::uintptr_t kRva_BGFGBADLKCJ = 0xCC48C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHGNBMFAINF_TypeDefinitionIndex = 83433u;
#pragma pack(push, 1)
class NHGNBMFAINF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_AHLHICBECGN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x9110u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_BMFIPKPLLJM() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x9114u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_BBNMBHNPIDM() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x911Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_MMEEICBJGBO() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x9124u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_MEEGDBLPJHO() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x912Cu));
    }
    [[nodiscard]] static ::UnityEngine::Vector2Int* StaticGet_JBGHFDAKJDD() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2Int*>(::Il2CppClass::GetStaticFieldFromIndex(NHGNBMFAINF_TypeDefinitionIndex, 0x9134u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCC48CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNBMFAINF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNBMFAINF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ALIGJKCICHG = ::System::Void (*)(::RPG::Client::Prop::ChessDirection, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ALIGJKCICHG { static constexpr ::std::uintptr_t rva = 0xCC48920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALIGJKCICHG"; using Fn = Fn_ALIGJKCICHG; };
    static ::System::Void ALIGJKCICHG(::RPG::Client::Prop::ChessDirection a1, ::System::Int32* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNBMFAINF_ALIGJKCICHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::Prop::ChessDirection, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNBMFAINF_ALIGJKCICHG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GPDOEHKMLOK = ::UnityEngine::Vector2Int (*)(::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*);
    struct Hook_GPDOEHKMLOK { static constexpr ::std::uintptr_t rva = 0xCC48A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDOEHKMLOK"; using Fn = Fn_GPDOEHKMLOK; };
    static ::UnityEngine::Vector2Int GPDOEHKMLOK(::RPG::Client::Prop::BlockPuzzleLogicFourDirection a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNBMFAINF_GPDOEHKMLOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(::RPG::Client::Prop::BlockPuzzleLogicFourDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNBMFAINF_GPDOEHKMLOK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MJDEFKGACDG = ::RPG::Client::Prop::BlockPuzzleLogicFourDirection (*)(::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_MJDEFKGACDG { static constexpr ::std::uintptr_t rva = 0xCC48BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJDEFKGACDG"; using Fn = Fn_MJDEFKGACDG; };
    static ::RPG::Client::Prop::BlockPuzzleLogicFourDirection MJDEFKGACDG(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNBMFAINF_MJDEFKGACDG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::BlockPuzzleLogicFourDirection (*)(::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNBMFAINF_MJDEFKGACDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BGFGBADLKCJ = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_BGFGBADLKCJ { static constexpr ::std::uintptr_t rva = 0xCC48C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGFGBADLKCJ"; using Fn = Fn_BGFGBADLKCJ; };
    static ::System::Boolean BGFGBADLKCJ(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHGNBMFAINF_BGFGBADLKCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHGNBMFAINF_BGFGBADLKCJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHGNBMFAINF) == 0x10, "NHGNBMFAINF size mismatch");
UNITYSDK_DIAG_POP
