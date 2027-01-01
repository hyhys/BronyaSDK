#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DESPERATEDEVS_CODEGENERATION_CODEGENERATOR_UNITY_EDITOR_COMPILE_CTOR_OFFSET UNITYSDK_OFFSET(0xB8AF7C0)

namespace DesperateDevs::CodeGeneration::CodeGenerator::Unity::Editor {
namespace offsets {
struct Compile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48906u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8AF7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Compile_TypeDefinitionIndex = 48906u;
#pragma pack(push, 1)
class Compile : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8AF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DESPERATEDEVS_CODEGENERATION_CODEGENERATOR_UNITY_EDITOR_COMPILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DESPERATEDEVS_CODEGENERATION_CODEGENERATOR_UNITY_EDITOR_COMPILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Compile) == 0x10, "Compile size mismatch");
UNITYSDK_DIAG_POP
} // namespace DesperateDevs::CodeGeneration::CodeGenerator::Unity::Editor
