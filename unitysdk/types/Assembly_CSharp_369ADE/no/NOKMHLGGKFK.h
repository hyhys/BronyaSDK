#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOKMHLGGKFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD9F200)
#define NOKMHLGGKFK_KAJDHKHENLI_OFFSET UNITYSDK_OFFSET(0xCD9F1A0)

namespace offsets {
struct NOKMHLGGKFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82927u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD9F200u;
    static constexpr ::std::uintptr_t kRva_KAJDHKHENLI = 0xCD9F1A0u;
    static constexpr int kSlot_KAJDHKHENLI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOKMHLGGKFK_TypeDefinitionIndex = 82927u;
#pragma pack(push, 1)
class NOKMHLGGKFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD9F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKMHLGGKFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKMHLGGKFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KAJDHKHENLI = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleData*, const ::MethodInfo*);
    struct Hook_KAJDHKHENLI { static constexpr ::std::uintptr_t rva = 0xCD9F1A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KAJDHKHENLI"; using Fn = Fn_KAJDHKHENLI; };
    ::System::Void KAJDHKHENLI(::RPG::Client::Prop::ChimeraDuelBubbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOKMHLGGKFK_KAJDHKHENLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOKMHLGGKFK_KAJDHKHENLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAJDHKHENLI(::RPG::Client::Prop::ChimeraDuelBubbleData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOKMHLGGKFK) == 0x10, "NOKMHLGGKFK size mismatch");
UNITYSDK_DIAG_POP
