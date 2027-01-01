#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLBINLBGNLI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD2030)
#define BLBINLBGNLI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAD2090)
#define BLBINLBGNLI_AIAIBMNEBAF_OFFSET UNITYSDK_OFFSET(0xCAD21F0)
#define BLBINLBGNLI_MGDEKAHCGAE_OFFSET UNITYSDK_OFFSET(0xCAD2230)
#define BLBINLBGNLI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCAD2270)
#define BLBINLBGNLI_FEJKOHFHHNN_OFFSET UNITYSDK_OFFSET(0xCAD2440)
#define BLBINLBGNLI_IPIIINBOLBJ_OFFSET UNITYSDK_OFFSET(0xCAD26B0)
#define BLBINLBGNLI_CGCPGDCGOBH_OFFSET UNITYSDK_OFFSET(0xCAD2490)

namespace offsets {
struct BLBINLBGNLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72041u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKLBOLCBGAF = 0x10u;
    static constexpr ::std::size_t kField_IINHNOLAPHH = 0x18u;
    static constexpr ::std::size_t kField_JFCDMEMJAGA = 0x20u;
    static constexpr ::std::size_t kField_EBOCGAJBGPG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD2030u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCAD2090u;
    static constexpr ::std::uintptr_t kRva_AIAIBMNEBAF = 0xCAD21F0u;
    static constexpr ::std::uintptr_t kRva_MGDEKAHCGAE = 0xCAD2230u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCAD2270u;
    static constexpr ::std::uintptr_t kRva_FEJKOHFHHNN = 0xCAD2440u;
    static constexpr ::std::uintptr_t kRva_IPIIINBOLBJ = 0xCAD26B0u;
    static constexpr ::std::uintptr_t kRva_CGCPGDCGOBH = 0xCAD2490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLBINLBGNLI_TypeDefinitionIndex = 72041u;
#pragma pack(push, 1)
class BLBINLBGNLI : public ::Il2CppObject {
public:
    ::RPG::GameCore::EntityManager* OKLBOLCBGAF; // 0x10
    ::Il2CppList<::RPG::Client::SceneShaderPropertyTransition*>* IINHNOLAPHH; // 0x18
    ::Il2CppList<::RPG::Client::CharacterShaderPropertyTransition*>* JFCDMEMJAGA; // 0x20
    ::RPG::GameCore::EventManager* EBOCGAJBGPG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EventManager* a1, ::RPG::GameCore::EntityManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EventManager*, ::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCAD2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIAIBMNEBAF = ::Il2CppList<::RPG::Client::CharacterShaderPropertyTransition*>* (*)(void*, const ::MethodInfo*);
    struct Hook_AIAIBMNEBAF { static constexpr ::std::uintptr_t rva = 0xCAD21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIAIBMNEBAF"; using Fn = Fn_AIAIBMNEBAF; };
    ::Il2CppList<::RPG::Client::CharacterShaderPropertyTransition*>* AIAIBMNEBAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_AIAIBMNEBAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::CharacterShaderPropertyTransition*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_AIAIBMNEBAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MGDEKAHCGAE = ::Il2CppList<::RPG::Client::SceneShaderPropertyTransition*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MGDEKAHCGAE { static constexpr ::std::uintptr_t rva = 0xCAD2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGDEKAHCGAE"; using Fn = Fn_MGDEKAHCGAE; };
    ::Il2CppList<::RPG::Client::SceneShaderPropertyTransition*>* MGDEKAHCGAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_MGDEKAHCGAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::SceneShaderPropertyTransition*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_MGDEKAHCGAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCAD2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEJKOHFHHNN = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_FEJKOHFHHNN { static constexpr ::std::uintptr_t rva = 0xCAD2440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEJKOHFHHNN"; using Fn = Fn_FEJKOHFHHNN; };
    ::System::Void FEJKOHFHHNN(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_FEJKOHFHHNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_FEJKOHFHHNN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPIIINBOLBJ = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_IPIIINBOLBJ { static constexpr ::std::uintptr_t rva = 0xCAD26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPIIINBOLBJ"; using Fn = Fn_IPIIINBOLBJ; };
    ::System::Void IPIIINBOLBJ(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_IPIIINBOLBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_IPIIINBOLBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CGCPGDCGOBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGCPGDCGOBH { static constexpr ::std::uintptr_t rva = 0xCAD2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCPGDCGOBH"; using Fn = Fn_CGCPGDCGOBH; };
    ::System::Void CGCPGDCGOBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLBINLBGNLI_CGCPGDCGOBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLBINLBGNLI_CGCPGDCGOBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLBINLBGNLI) == 0x30, "BLBINLBGNLI size mismatch");
static_assert(offsetof(BLBINLBGNLI, OKLBOLCBGAF) == 0x10, "BLBINLBGNLI.OKLBOLCBGAF offset mismatch");
static_assert(offsetof(BLBINLBGNLI, IINHNOLAPHH) == 0x18, "BLBINLBGNLI.IINHNOLAPHH offset mismatch");
static_assert(offsetof(BLBINLBGNLI, JFCDMEMJAGA) == 0x20, "BLBINLBGNLI.JFCDMEMJAGA offset mismatch");
static_assert(offsetof(BLBINLBGNLI, EBOCGAJBGPG) == 0x28, "BLBINLBGNLI.EBOCGAJBGPG offset mismatch");
UNITYSDK_DIAG_POP
