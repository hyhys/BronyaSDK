#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CADIPFIINMF_CTOR_OFFSET UNITYSDK_OFFSET(0xD521530)
#define CADIPFIINMF_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xD521470)

namespace offsets {
struct CADIPFIINMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD521530u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0xD521470u;
    static constexpr int kSlot_BEJAJNEFHIB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CADIPFIINMF_TypeDefinitionIndex = 66771u;
#pragma pack(push, 1)
class CADIPFIINMF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD521530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CADIPFIINMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CADIPFIINMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::MCDOIAPPMBF* (*)(void*, ::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0xD521470u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::MCDOIAPPMBF* BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CADIPFIINMF_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(void*, ::RPG::GameCore::MiParameterConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CADIPFIINMF_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::MCDOIAPPMBF* CallVirtual_BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1) {
        return ::unitysdk::invoke_virtual<::MCDOIAPPMBF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CADIPFIINMF) == 0x10, "CADIPFIINMF size mismatch");
UNITYSDK_DIAG_POP
