#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define JDHMIIEMFOF_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF2E50)
#define JDHMIIEMFOF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBFD91D0)
#define JDHMIIEMFOF_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xBFF2D30)
#define JDHMIIEMFOF_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xBFF2E00)

namespace offsets {
struct JDHMIIEMFOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68999u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFKKDBHPFKB = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFF2E50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBFD91D0u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xBFF2D30u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xBFF2E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDHMIIEMFOF_TypeDefinitionIndex = 68999u;
#pragma pack(push, 1)
class JDHMIIEMFOF : public ::FNIDIOCNBBI {
public:
    ::JDIDJHLDOMN* MFKKDBHPFKB; // 0x28
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFF2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHMIIEMFOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHMIIEMFOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JDHMIIEMFOF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBFD91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JDHMIIEMFOF* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHMIIEMFOF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JDHMIIEMFOF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHMIIEMFOF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xBFF2D30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHMIIEMFOF_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHMIIEMFOF_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xBFF2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDHMIIEMFOF_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDHMIIEMFOF_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDHMIIEMFOF) == 0x38, "JDHMIIEMFOF size mismatch");
static_assert(offsetof(JDHMIIEMFOF, MFKKDBHPFKB) == 0x28, "JDHMIIEMFOF.MFKKDBHPFKB offset mismatch");
static_assert(offsetof(JDHMIIEMFOF, PECPBEOHOJC) == 0x30, "JDHMIIEMFOF.PECPBEOHOJC offset mismatch");
UNITYSDK_DIAG_POP
