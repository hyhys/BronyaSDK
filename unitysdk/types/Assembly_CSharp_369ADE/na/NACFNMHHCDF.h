#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define NACFNMHHCDF_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB7440)
#define NACFNMHHCDF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCAB7290)
#define NACFNMHHCDF_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCAB7310)
#define NACFNMHHCDF_LGAOOKPFIMF_OFFSET UNITYSDK_OFFSET(0xCAB73F0)

namespace offsets {
struct NACFNMHHCDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69001u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEGFCMEEEKC = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x30u;
    static constexpr ::std::size_t kField_GNPDMIGGLPF = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB7440u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCAB7290u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCAB7310u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_LGAOOKPFIMF = 0xCAB73F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NACFNMHHCDF_TypeDefinitionIndex = 69001u;
#pragma pack(push, 1)
class NACFNMHHCDF : public ::FNIDIOCNBBI {
public:
    ::JEANAIHDCAA* IEGFCMEEEKC; // 0x28
    ::UnityEngine::Vector2Int PECPBEOHOJC; // 0x30
    ::System::Boolean GNPDMIGGLPF; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACFNMHHCDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACFNMHHCDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NACFNMHHCDF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCAB7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NACFNMHHCDF* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACFNMHHCDF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NACFNMHHCDF* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACFNMHHCDF_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCAB7310u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACFNMHHCDF_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACFNMHHCDF_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LGAOOKPFIMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAOOKPFIMF { static constexpr ::std::uintptr_t rva = 0xCAB73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAOOKPFIMF"; using Fn = Fn_LGAOOKPFIMF; };
    ::System::Void LGAOOKPFIMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NACFNMHHCDF_LGAOOKPFIMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NACFNMHHCDF_LGAOOKPFIMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NACFNMHHCDF) == 0x40, "NACFNMHHCDF size mismatch");
static_assert(offsetof(NACFNMHHCDF, IEGFCMEEEKC) == 0x28, "NACFNMHHCDF.IEGFCMEEEKC offset mismatch");
static_assert(offsetof(NACFNMHHCDF, PECPBEOHOJC) == 0x30, "NACFNMHHCDF.PECPBEOHOJC offset mismatch");
static_assert(offsetof(NACFNMHHCDF, GNPDMIGGLPF) == 0x38, "NACFNMHHCDF.GNPDMIGGLPF offset mismatch");
UNITYSDK_DIAG_POP
