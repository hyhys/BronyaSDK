#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define PEMEHFIAHKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37A890)
#define PEMEHFIAHKI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37A840)
#define PEMEHFIAHKI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F37A8B0)

namespace offsets {
struct PEMEHFIAHKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24700u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDLOPBMGFMP = 0x18u;
    static constexpr ::std::size_t kField_MIOOGEBNBGL = 0x20u;
    static constexpr ::std::size_t kField_LMHLJEKNHOK = 0x28u;
    static constexpr ::std::size_t kField_NIEFDEJOIID = 0x30u;
    static constexpr ::std::size_t kField_HJOALLKGNGP = 0x38u;
    static constexpr ::std::size_t kField_DEOCMFOJHAM = 0x3Cu;
    static constexpr ::std::size_t kField_DKKNBKPNJBN = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37A890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37A840u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F37A8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEMEHFIAHKI_TypeDefinitionIndex = 24700u;
#pragma pack(push, 1)
class PEMEHFIAHKI : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::System::String*>* MDLOPBMGFMP; // 0x18
    ::RPG::GameCore::DynamicFloat* MIOOGEBNBGL; // 0x20
    ::RPG::GameCore::TargetEvaluator* LMHLJEKNHOK; // 0x28
    ::RPG::GameCore::DynamicFloat* NIEFDEJOIID; // 0x30
    ::RPG::GameCore::PropertyModifyFunction HJOALLKGNGP; // 0x38
    ::RPG::GameCore::PropertyModifyFunction DEOCMFOJHAM; // 0x3C
    ::System::Boolean DKKNBKPNJBN; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEHFIAHKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEHFIAHKI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PEMEHFIAHKI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PEMEHFIAHKI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEHFIAHKI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEMEHFIAHKI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEHFIAHKI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::PEMEHFIAHKI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F37A8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PEMEHFIAHKI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEMEHFIAHKI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PEMEHFIAHKI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEMEHFIAHKI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEMEHFIAHKI) == 0x48, "PEMEHFIAHKI size mismatch");
static_assert(offsetof(PEMEHFIAHKI, MDLOPBMGFMP) == 0x18, "PEMEHFIAHKI.MDLOPBMGFMP offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, MIOOGEBNBGL) == 0x20, "PEMEHFIAHKI.MIOOGEBNBGL offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, LMHLJEKNHOK) == 0x28, "PEMEHFIAHKI.LMHLJEKNHOK offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, NIEFDEJOIID) == 0x30, "PEMEHFIAHKI.NIEFDEJOIID offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, HJOALLKGNGP) == 0x38, "PEMEHFIAHKI.HJOALLKGNGP offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, DEOCMFOJHAM) == 0x3C, "PEMEHFIAHKI.DEOCMFOJHAM offset mismatch");
static_assert(offsetof(PEMEHFIAHKI, DKKNBKPNJBN) == 0x40, "PEMEHFIAHKI.DKKNBKPNJBN offset mismatch");
UNITYSDK_DIAG_POP
