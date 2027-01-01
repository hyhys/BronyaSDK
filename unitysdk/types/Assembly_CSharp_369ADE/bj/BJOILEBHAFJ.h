#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJOILEBHAFJ_GJCFNGNKFMG_OFFSET UNITYSDK_OFFSET(0xC80B900)
#define BJOILEBHAFJ_KFCEIGKPKBP_OFFSET UNITYSDK_OFFSET(0xC80BCA0)

namespace offsets {
struct BJOILEBHAFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GJCFNGNKFMG = 0xC80B900u;
    static constexpr ::std::uintptr_t kRva_KFCEIGKPKBP = 0xC80BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJOILEBHAFJ_TypeDefinitionIndex = 62097u;
#pragma pack(push, 1)
class BJOILEBHAFJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GJCFNGNKFMG = ::Il2CppList<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GJCFNGNKFMG { static constexpr ::std::uintptr_t rva = 0xC80B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJCFNGNKFMG"; using Fn = Fn_GJCFNGNKFMG; };
    static ::Il2CppList<::System::String*>* GJCFNGNKFMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJOILEBHAFJ_GJCFNGNKFMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJOILEBHAFJ_GJCFNGNKFMG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_KFCEIGKPKBP = ::Il2CppList<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_KFCEIGKPKBP { static constexpr ::std::uintptr_t rva = 0xC80BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCEIGKPKBP"; using Fn = Fn_KFCEIGKPKBP; };
    static ::Il2CppList<::System::String*>* KFCEIGKPKBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJOILEBHAFJ_KFCEIGKPKBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJOILEBHAFJ_KFCEIGKPKBP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJOILEBHAFJ) == 0x10, "BJOILEBHAFJ size mismatch");
UNITYSDK_DIAG_POP
