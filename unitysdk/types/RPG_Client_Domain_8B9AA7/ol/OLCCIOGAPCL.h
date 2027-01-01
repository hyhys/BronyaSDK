#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLCCIOGAPCL_LDKHGOAOLMI_OFFSET UNITYSDK_OFFSET(0x1E53F8C0)

namespace offsets {
struct OLCCIOGAPCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LDKHGOAOLMI = 0x1E53F8C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLCCIOGAPCL_TypeDefinitionIndex = 43523u;
#pragma pack(push, 1)
class OLCCIOGAPCL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LDKHGOAOLMI = ::Il2CppList<::System::UInt32>* (*)(::FABNLDDIMIG*, ::LEODIDNFCKO*, ::FLKLJKIEEPM*, const ::MethodInfo*);
    struct Hook_LDKHGOAOLMI { static constexpr ::std::uintptr_t rva = 0x1E53F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKHGOAOLMI"; using Fn = Fn_LDKHGOAOLMI; };
    static ::Il2CppList<::System::UInt32>* LDKHGOAOLMI(::FABNLDDIMIG* a1, ::LEODIDNFCKO* a2, ::FLKLJKIEEPM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLCCIOGAPCL_LDKHGOAOLMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::FABNLDDIMIG*, ::LEODIDNFCKO*, ::FLKLJKIEEPM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLCCIOGAPCL_LDKHGOAOLMI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLCCIOGAPCL) == 0x10, "OLCCIOGAPCL size mismatch");
UNITYSDK_DIAG_POP
