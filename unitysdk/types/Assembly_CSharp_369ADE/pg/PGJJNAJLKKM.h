#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PGJJNAJLKKM_HNPOGLCAHPK_OFFSET UNITYSDK_OFFSET(0xD359FC0)

namespace offsets {
struct PGJJNAJLKKM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HNPOGLCAHPK = 0xD359FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGJJNAJLKKM_TypeDefinitionIndex = 56721u;
#pragma pack(push, 1)
class PGJJNAJLKKM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HNPOGLCAHPK = ::System::Int32 (*)(::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*);
    struct Hook_HNPOGLCAHPK { static constexpr ::std::uintptr_t rva = 0xD359FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNPOGLCAHPK"; using Fn = Fn_HNPOGLCAHPK; };
    static ::System::Int32 HNPOGLCAHPK(::RPG::GameCore::ModifierBehaviorVisual* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGJJNAJLKKM_HNPOGLCAHPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::ModifierBehaviorVisual*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGJJNAJLKKM_HNPOGLCAHPK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGJJNAJLKKM) == 0x10, "PGJJNAJLKKM size mismatch");
UNITYSDK_DIAG_POP
