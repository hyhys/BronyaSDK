#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIOBGBHPAFP_CTOR_OFFSET UNITYSDK_OFFSET(0x10A01AA0)
#define DIOBGBHPAFP_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x10A01430)

namespace offsets {
struct DIOBGBHPAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88392u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10A01AA0u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x10A01430u;
    static constexpr int kSlot_BEJAJNEFHIB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIOBGBHPAFP_TypeDefinitionIndex = 88392u;
#pragma pack(push, 1)
class DIOBGBHPAFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10A01AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOBGBHPAFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOBGBHPAFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::MCDOIAPPMBF* (*)(void*, ::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x10A01430u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::MCDOIAPPMBF* BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOBGBHPAFP_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(void*, ::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOBGBHPAFP_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MCDOIAPPMBF* CallVirtual_BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1) {
        return ::unitysdk::invoke_virtual<::MCDOIAPPMBF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIOBGBHPAFP) == 0x10, "DIOBGBHPAFP size mismatch");
UNITYSDK_DIAG_POP
