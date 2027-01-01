#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IPAKGEMFHCP_LKEDAANNIAL_OFFSET UNITYSDK_OFFSET(0xBF23820)

namespace offsets {
struct IPAKGEMFHCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LKEDAANNIAL = 0xBF23820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPAKGEMFHCP_TypeDefinitionIndex = 88390u;
#pragma pack(push, 1)
class IPAKGEMFHCP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LKEDAANNIAL = ::MCDOIAPPMBF* (*)(::RPG::GameCore::ParamExprType, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*);
    struct Hook_LKEDAANNIAL { static constexpr ::std::uintptr_t rva = 0xBF23820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEDAANNIAL"; using Fn = Fn_LKEDAANNIAL; };
    static ::MCDOIAPPMBF* LKEDAANNIAL(::RPG::GameCore::ParamExprType a1, ::MCDOIAPPMBF* a2, ::MCDOIAPPMBF* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPAKGEMFHCP_LKEDAANNIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCDOIAPPMBF* (*)(::RPG::GameCore::ParamExprType, ::MCDOIAPPMBF*, ::MCDOIAPPMBF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPAKGEMFHCP_LKEDAANNIAL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPAKGEMFHCP) == 0x10, "IPAKGEMFHCP size mismatch");
UNITYSDK_DIAG_POP
