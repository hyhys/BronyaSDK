#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EKNHBEJGOJK_JGMOPPNDPHE_OFFSET UNITYSDK_OFFSET(0x16F1AD80)

namespace offsets {
struct EKNHBEJGOJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86380u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JGMOPPNDPHE = 0x16F1AD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKNHBEJGOJK_TypeDefinitionIndex = 86380u;
#pragma pack(push, 1)
class EKNHBEJGOJK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JGMOPPNDPHE = ::System::Single (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JGMOPPNDPHE { static constexpr ::std::uintptr_t rva = 0x16F1AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMOPPNDPHE"; using Fn = Fn_JGMOPPNDPHE; };
    static ::System::Single JGMOPPNDPHE(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNHBEJGOJK_JGMOPPNDPHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNHBEJGOJK_JGMOPPNDPHE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKNHBEJGOJK) == 0x10, "EKNHBEJGOJK size mismatch");
UNITYSDK_DIAG_POP
