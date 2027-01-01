#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDINAIPJBLM_OBFNCCCLIMH_OFFSET UNITYSDK_OFFSET(0x1EE32890)

namespace offsets {
struct FDINAIPJBLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25988u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OBFNCCCLIMH = 0x1EE32890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDINAIPJBLM_TypeDefinitionIndex = 25988u;
#pragma pack(push, 1)
class FDINAIPJBLM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OBFNCCCLIMH = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OBFNCCCLIMH { static constexpr ::std::uintptr_t rva = 0x1EE32890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBFNCCCLIMH"; using Fn = Fn_OBFNCCCLIMH; };
    static ::System::String* OBFNCCCLIMH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDINAIPJBLM_OBFNCCCLIMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDINAIPJBLM_OBFNCCCLIMH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDINAIPJBLM) == 0x10, "FDINAIPJBLM size mismatch");
UNITYSDK_DIAG_POP
