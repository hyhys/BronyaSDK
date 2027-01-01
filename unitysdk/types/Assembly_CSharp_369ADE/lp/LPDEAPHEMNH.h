#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPDEAPHEMNH_PAANEAMLHMK_OFFSET UNITYSDK_OFFSET(0xC7EB3E0)

namespace offsets {
struct LPDEAPHEMNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PAANEAMLHMK = 0xC7EB3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPDEAPHEMNH_TypeDefinitionIndex = 66991u;
#pragma pack(push, 1)
class LPDEAPHEMNH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PAANEAMLHMK = ::System::UInt32 (*)(::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_PAANEAMLHMK { static constexpr ::std::uintptr_t rva = 0xC7EB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAANEAMLHMK"; using Fn = Fn_PAANEAMLHMK; };
    static ::System::UInt32 PAANEAMLHMK(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPDEAPHEMNH_PAANEAMLHMK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPDEAPHEMNH_PAANEAMLHMK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPDEAPHEMNH) == 0x10, "LPDEAPHEMNH size mismatch");
UNITYSDK_DIAG_POP
