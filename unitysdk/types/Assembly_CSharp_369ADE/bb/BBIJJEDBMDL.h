#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBIJJEDBMDL_ABNMKAPKMGF_OFFSET UNITYSDK_OFFSET(0x1796FF90)

namespace offsets {
struct BBIJJEDBMDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ABNMKAPKMGF = 0x1796FF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBIJJEDBMDL_TypeDefinitionIndex = 74778u;
#pragma pack(push, 1)
class BBIJJEDBMDL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ABNMKAPKMGF = ::System::Boolean (*)(::KAPEMBCNNIG*, ::KAPEMBCNNIG*, const ::MethodInfo*);
    struct Hook_ABNMKAPKMGF { static constexpr ::std::uintptr_t rva = 0x1796FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABNMKAPKMGF"; using Fn = Fn_ABNMKAPKMGF; };
    static ::System::Boolean ABNMKAPKMGF(::KAPEMBCNNIG* a1, ::KAPEMBCNNIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBIJJEDBMDL_ABNMKAPKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::KAPEMBCNNIG*, ::KAPEMBCNNIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBIJJEDBMDL_ABNMKAPKMGF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBIJJEDBMDL) == 0x10, "BBIJJEDBMDL size mismatch");
UNITYSDK_DIAG_POP
