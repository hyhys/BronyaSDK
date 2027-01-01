#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CONAIOFALJB_KKENCEGKFPL_OFFSET UNITYSDK_OFFSET(0xF2EE5A0)

namespace offsets {
struct CONAIOFALJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KKENCEGKFPL = 0xF2EE5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CONAIOFALJB_TypeDefinitionIndex = 51817u;
#pragma pack(push, 1)
class CONAIOFALJB : public ::Il2CppObject {
public:
    using u_u_c = ::CONAIOFALJB__u_u_c;
    using u_u_c_u_3_2 = ::CONAIOFALJB__u_u_c_u_3_2;
    using u_u_c_u_4_2 = ::CONAIOFALJB__u_u_c_u_4_2;
    using u_u_c_u_DisplayClass1_0_2 = ::CONAIOFALJB__u_u_c_u_DisplayClass1_0_2;
    using u_u_c_u_DisplayClass5_0 = ::CONAIOFALJB__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KKENCEGKFPL = ::Il2CppObject* (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*);
    struct Hook_KKENCEGKFPL { static constexpr ::std::uintptr_t rva = 0xF2EE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKENCEGKFPL"; using Fn = Fn_KKENCEGKFPL; };
    static ::Il2CppObject* KKENCEGKFPL(::RPG::UINavigation::UINavigation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CONAIOFALJB_KKENCEGKFPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::UINavigation::UINavigation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CONAIOFALJB_KKENCEGKFPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CONAIOFALJB) == 0x10, "CONAIOFALJB size mismatch");
UNITYSDK_DIAG_POP
