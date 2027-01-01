#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECOHEGCALCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA66A10)

namespace offsets {
struct ECOHEGCALCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAANMGOBCAE = 0x10u;
    static constexpr ::std::size_t kField_DMMIBAMEFEI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA66A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECOHEGCALCP_TypeDefinitionIndex = 45384u;
#pragma pack(push, 1)
class ECOHEGCALCP : public ::Il2CppObject {
public:
    ::Il2CppList<::AJDCLALCDLJ*>* AAANMGOBCAE; // 0x10
    ::Il2CppList<::AJDCLALCDLJ*>* DMMIBAMEFEI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA66A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECOHEGCALCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECOHEGCALCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECOHEGCALCP) == 0x20, "ECOHEGCALCP size mismatch");
static_assert(offsetof(ECOHEGCALCP, AAANMGOBCAE) == 0x10, "ECOHEGCALCP.AAANMGOBCAE offset mismatch");
static_assert(offsetof(ECOHEGCALCP, DMMIBAMEFEI) == 0x18, "ECOHEGCALCP.DMMIBAMEFEI offset mismatch");
UNITYSDK_DIAG_POP
