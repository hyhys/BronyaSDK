#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LITTLEGAMESHAREMESSAGEPACKINITIALIZER_INIT_OFFSET UNITYSDK_OFFSET(0x1E70B600)

namespace offsets {
struct LittleGameShareMessagePackInitializer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_AIIPPMJMBAC = 0x147B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E70B600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameShareMessagePackInitializer_TypeDefinitionIndex = 37680u;
#pragma pack(push, 1)
class LittleGameShareMessagePackInitializer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AIIPPMJMBAC() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LittleGameShareMessagePackInitializer_TypeDefinitionIndex, 0x147B0u));
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E70B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LITTLEGAMESHAREMESSAGEPACKINITIALIZER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LITTLEGAMESHAREMESSAGEPACKINITIALIZER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameShareMessagePackInitializer) == 0x10, "LittleGameShareMessagePackInitializer size mismatch");
UNITYSDK_DIAG_POP
