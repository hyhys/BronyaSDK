#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJJMNFKIIL_CTOR_OFFSET UNITYSDK_OFFSET(0x11CC3680)
#define DMJJMNFKIIL_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x11CC3570)

namespace offsets {
struct DMJJMNFKIIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CC3680u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x11CC3570u;
    static constexpr int kSlot_BEJAJNEFHIB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJJMNFKIIL_TypeDefinitionIndex = 66787u;
#pragma pack(push, 1)
class DMJJMNFKIIL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CC3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJJMNFKIIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJJMNFKIIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::HPOJGFBONKL* (*)(void*, ::RPG::GameCore::TextDynamicParamBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x11CC3570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::HPOJGFBONKL* BEJAJNEFHIB(::RPG::GameCore::TextDynamicParamBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJJMNFKIIL_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPOJGFBONKL* (*)(void*, ::RPG::GameCore::TextDynamicParamBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJJMNFKIIL_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HPOJGFBONKL* CallVirtual_BEJAJNEFHIB(::RPG::GameCore::TextDynamicParamBase* a1) {
        return ::unitysdk::invoke_virtual<::HPOJGFBONKL*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJJMNFKIIL) == 0x10, "DMJJMNFKIIL size mismatch");
UNITYSDK_DIAG_POP
