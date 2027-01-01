#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFALGLBEBFA_CCNNHMNAMIP_OFFSET UNITYSDK_OFFSET(0xCBF4C80)

namespace offsets {
struct NFALGLBEBFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CCNNHMNAMIP = 0xCBF4C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFALGLBEBFA_TypeDefinitionIndex = 65313u;
#pragma pack(push, 1)
class NFALGLBEBFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CCNNHMNAMIP = ::System::Void (*)(::GIDHOABFFFP*, ::DAIBEBMKCDC*, const ::MethodInfo*);
    struct Hook_CCNNHMNAMIP { static constexpr ::std::uintptr_t rva = 0xCBF4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCNNHMNAMIP"; using Fn = Fn_CCNNHMNAMIP; };
    static ::System::Void CCNNHMNAMIP(::GIDHOABFFFP* a1, ::DAIBEBMKCDC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFALGLBEBFA_CCNNHMNAMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GIDHOABFFFP*, ::DAIBEBMKCDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFALGLBEBFA_CCNNHMNAMIP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFALGLBEBFA) == 0x10, "NFALGLBEBFA size mismatch");
UNITYSDK_DIAG_POP
