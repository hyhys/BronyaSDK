#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOBGGICIHPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1738D740)
#define AOBGGICIHPJ_KJHBJNJEHHN_OFFSET UNITYSDK_OFFSET(0x1738D650)

namespace offsets {
struct AOBGGICIHPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1738D740u;
    static constexpr ::std::uintptr_t kRva_KJHBJNJEHHN = 0x1738D650u;
    static constexpr int kSlot_KJHBJNJEHHN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOBGGICIHPJ_TypeDefinitionIndex = 82922u;
#pragma pack(push, 1)
class AOBGGICIHPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1738D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBGGICIHPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBGGICIHPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJHBJNJEHHN = ::RPG::GameCore::ChimeraDuelBubbleEventType (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*);
    struct Hook_KJHBJNJEHHN { static constexpr ::std::uintptr_t rva = 0x1738D650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KJHBJNJEHHN"; using Fn = Fn_KJHBJNJEHHN; };
    ::RPG::GameCore::ChimeraDuelBubbleEventType KJHBJNJEHHN(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOBGGICIHPJ_KJHBJNJEHHN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelBubbleEventType (*)(void*, ::RPG::Client::Prop::ChimeraDuelBubbleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOBGGICIHPJ_KJHBJNJEHHN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraDuelBubbleEventType CallVirtual_KJHBJNJEHHN(::RPG::Client::Prop::ChimeraDuelBubbleEvent* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraDuelBubbleEventType>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOBGGICIHPJ) == 0x10, "AOBGGICIHPJ size mismatch");
UNITYSDK_DIAG_POP
