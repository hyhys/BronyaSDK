#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMBNKDFFEKK_CTOR_OFFSET UNITYSDK_OFFSET(0x17091570)

namespace offsets {
struct AMBNKDFFEKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50856u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OperationMode = 0x10u;
    static constexpr ::std::size_t kField_Prompts = 0x18u;
    static constexpr ::std::size_t kField_TaskId = 0x20u;
    static constexpr ::std::size_t kField_GeneratedBy = 0x28u;
    static constexpr ::std::size_t kField_Model = 0x30u;
    static constexpr ::std::size_t kField_CreatedAt = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17091570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMBNKDFFEKK_TypeDefinitionIndex = 50856u;
#pragma pack(push, 1)
class AMBNKDFFEKK : public ::Il2CppObject {
public:
    ::System::String* OperationMode; // 0x10
    ::OOHIKDKFGFF* Prompts; // 0x18
    ::System::String* TaskId; // 0x20
    ::System::String* GeneratedBy; // 0x28
    ::DDEMJGKFLMJ* Model; // 0x30
    ::System::String* CreatedAt; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17091570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBNKDFFEKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBNKDFFEKK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMBNKDFFEKK) == 0x40, "AMBNKDFFEKK size mismatch");
static_assert(offsetof(AMBNKDFFEKK, OperationMode) == 0x10, "AMBNKDFFEKK.OperationMode offset mismatch");
static_assert(offsetof(AMBNKDFFEKK, Prompts) == 0x18, "AMBNKDFFEKK.Prompts offset mismatch");
static_assert(offsetof(AMBNKDFFEKK, TaskId) == 0x20, "AMBNKDFFEKK.TaskId offset mismatch");
static_assert(offsetof(AMBNKDFFEKK, GeneratedBy) == 0x28, "AMBNKDFFEKK.GeneratedBy offset mismatch");
static_assert(offsetof(AMBNKDFFEKK, Model) == 0x30, "AMBNKDFFEKK.Model offset mismatch");
static_assert(offsetof(AMBNKDFFEKK, CreatedAt) == 0x38, "AMBNKDFFEKK.CreatedAt offset mismatch");
UNITYSDK_DIAG_POP
