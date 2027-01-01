#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SIMPLETEXTMANAGERMONO_BOEADECBLPO_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0xF4F6630)

namespace RPG::Client {
namespace offsets {
struct SimpleTextManagerMono__BOEADECBLPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75945u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BJMNKLGEMPM = 0xF4F6630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextManagerMono__BOEADECBLPO_TypeDefinitionIndex = 75945u;
#pragma pack(push, 1)
class SimpleTextManagerMono__BOEADECBLPO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BJMNKLGEMPM = ::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BJMNKLGEMPM { static constexpr ::std::uintptr_t rva = 0xF4F6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJMNKLGEMPM"; using Fn = Fn_BJMNKLGEMPM; };
    static ::System::Void BJMNKLGEMPM(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SIMPLETEXTMANAGERMONO_BOEADECBLPO_BJMNKLGEMPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SIMPLETEXTMANAGERMONO_BOEADECBLPO_BJMNKLGEMPM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextManagerMono__BOEADECBLPO) == 0x10, "SimpleTextManagerMono__BOEADECBLPO size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
