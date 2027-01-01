#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELKPFFIBCDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32B00)
#define ELKPFFIBCDJ_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x16F32960)

namespace offsets {
struct ELKPFFIBCDJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62377u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F32B00u;
    static constexpr ::std::uintptr_t kRva_BEJAJNEFHIB = 0x16F32960u;
    static constexpr int kSlot_BEJAJNEFHIB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELKPFFIBCDJ_TypeDefinitionIndex = 62377u;
#pragma pack(push, 1)
class ELKPFFIBCDJ : public ::Il2CppObject {
public:
    using u_u_c = ::ELKPFFIBCDJ__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F32B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKPFFIBCDJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKPFFIBCDJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEJAJNEFHIB = ::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::MiConditionConfigBase*, const ::MethodInfo*);
    struct Hook_BEJAJNEFHIB { static constexpr ::std::uintptr_t rva = 0x16F32960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BEJAJNEFHIB"; using Fn = Fn_BEJAJNEFHIB; };
    ::APDMIIEDMLI__CBCAJHAHHNI* BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELKPFFIBCDJ_BEJAJNEFHIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APDMIIEDMLI__CBCAJHAHHNI* (*)(void*, ::RPG::GameCore::MiConditionConfigBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELKPFFIBCDJ_BEJAJNEFHIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::APDMIIEDMLI__CBCAJHAHHNI* CallVirtual_BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1) {
        return ::unitysdk::invoke_virtual<::APDMIIEDMLI__CBCAJHAHHNI*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELKPFFIBCDJ) == 0x10, "ELKPFFIBCDJ size mismatch");
UNITYSDK_DIAG_POP
