#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMNDCINACIA_LPGJLLJAGDN_OFFSET UNITYSDK_OFFSET(0x1FDE6470)

namespace offsets {
struct EMNDCINACIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6572u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LPGJLLJAGDN = 0x1FDE6470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMNDCINACIA_TypeDefinitionIndex = 6572u;
#pragma pack(push, 1)
class EMNDCINACIA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LPGJLLJAGDN = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LPGJLLJAGDN { static constexpr ::std::uintptr_t rva = 0x1FDE6470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGJLLJAGDN"; using Fn = Fn_LPGJLLJAGDN; };
    static ::System::Int32 LPGJLLJAGDN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMNDCINACIA_LPGJLLJAGDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMNDCINACIA_LPGJLLJAGDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMNDCINACIA) == 0x10, "EMNDCINACIA size mismatch");
UNITYSDK_DIAG_POP
