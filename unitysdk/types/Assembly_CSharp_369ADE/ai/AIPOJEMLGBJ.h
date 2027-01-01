#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AIPOJEMLGBJ_DCHBCPLPHEJ_OFFSET UNITYSDK_OFFSET(0x12A44040)

namespace offsets {
struct AIPOJEMLGBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCHBCPLPHEJ = 0x12A44040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPOJEMLGBJ_TypeDefinitionIndex = 71165u;
#pragma pack(push, 1)
class AIPOJEMLGBJ : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::AIPOJEMLGBJ__u_u_c_u_DisplayClass0_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCHBCPLPHEJ = ::System::Void (*)(::RPG::Client::FuncUnlockHint*, const ::MethodInfo*);
    struct Hook_DCHBCPLPHEJ { static constexpr ::std::uintptr_t rva = 0x12A44040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCHBCPLPHEJ"; using Fn = Fn_DCHBCPLPHEJ; };
    static ::System::Void DCHBCPLPHEJ(::RPG::Client::FuncUnlockHint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIPOJEMLGBJ_DCHBCPLPHEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FuncUnlockHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIPOJEMLGBJ_DCHBCPLPHEJ_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPOJEMLGBJ) == 0x10, "AIPOJEMLGBJ size mismatch");
UNITYSDK_DIAG_POP
