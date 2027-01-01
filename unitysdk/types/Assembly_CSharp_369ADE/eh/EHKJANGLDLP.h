#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mf/MFDDEJCPLON.h"

#define EHKJANGLDLP_CTOR_OFFSET UNITYSDK_OFFSET(0x16EA0550)
#define EHKJANGLDLP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EA0460)
#define EHKJANGLDLP_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x16EA04F0)

namespace offsets {
struct EHKJANGLDLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77856u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBOMNIHKHMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EA0550u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16EA0460u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x16EA04F0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHKJANGLDLP_TypeDefinitionIndex = 77856u;
#pragma pack(push, 1)
class EHKJANGLDLP : public ::MFDDEJCPLON {
public:
    ::System::Int32 OBOMNIHKHMM; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EA0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKJANGLDLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKJANGLDLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EHKJANGLDLP* (*)(::RPG::Client::PlanetFesFloatingController*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16EA0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EHKJANGLDLP* BPLPBPMEODA(::RPG::Client::PlanetFesFloatingController* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKJANGLDLP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHKJANGLDLP* (*)(::RPG::Client::PlanetFesFloatingController*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKJANGLDLP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x16EA04F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHKJANGLDLP_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHKJANGLDLP_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHKJANGLDLP) == 0x30, "EHKJANGLDLP size mismatch");
static_assert(offsetof(EHKJANGLDLP, OBOMNIHKHMM) == 0x28, "EHKJANGLDLP.OBOMNIHKHMM offset mismatch");
UNITYSDK_DIAG_POP
