#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAIJNCOCMDF_CHCAOCLNDDK_OFFSET UNITYSDK_OFFSET(0xF5AE780)

namespace offsets {
struct DAIJNCOCMDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67475u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CHCAOCLNDDK = 0xF5AE780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAIJNCOCMDF_TypeDefinitionIndex = 67475u;
#pragma pack(push, 1)
class DAIJNCOCMDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHCAOCLNDDK = ::Il2CppList<::HBEFMKBPJMB*>* (*)(const ::MethodInfo*);
    struct Hook_CHCAOCLNDDK { static constexpr ::std::uintptr_t rva = 0xF5AE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCAOCLNDDK"; using Fn = Fn_CHCAOCLNDDK; };
    static ::Il2CppList<::HBEFMKBPJMB*>* CHCAOCLNDDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAIJNCOCMDF_CHCAOCLNDDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HBEFMKBPJMB*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAIJNCOCMDF_CHCAOCLNDDK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAIJNCOCMDF) == 0x10, "DAIJNCOCMDF size mismatch");
UNITYSDK_DIAG_POP
