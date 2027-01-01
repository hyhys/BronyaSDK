#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDDLMBHMELH_IBJDLEKCGPO_OFFSET UNITYSDK_OFFSET(0x17112210)

namespace offsets {
struct FDDLMBHMELH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IBJDLEKCGPO = 0x17112210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDDLMBHMELH_TypeDefinitionIndex = 82868u;
#pragma pack(push, 1)
class FDDLMBHMELH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IBJDLEKCGPO = ::AFNDGNFOAKC* (*)(::Il2CppList<::HBLDGJCDJPF*>*, ::ICCLDNDNHPD*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBJDLEKCGPO { static constexpr ::std::uintptr_t rva = 0x17112210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJDLEKCGPO"; using Fn = Fn_IBJDLEKCGPO; };
    static ::AFNDGNFOAKC* IBJDLEKCGPO(::Il2CppList<::HBLDGJCDJPF*>* a1, ::ICCLDNDNHPD* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDLMBHMELH_IBJDLEKCGPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFNDGNFOAKC* (*)(::Il2CppList<::HBLDGJCDJPF*>*, ::ICCLDNDNHPD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDLMBHMELH_IBJDLEKCGPO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDDLMBHMELH) == 0x10, "FDDLMBHMELH size mismatch");
UNITYSDK_DIAG_POP
