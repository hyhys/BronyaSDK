#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ROOTMOTION_WARNING_LOG_OFFSET UNITYSDK_OFFSET(0xBA68700)
#define ROOTMOTION_WARNING_LOG_OFFSET_2 UNITYSDK_OFFSET(0xBA44630)

namespace RootMotion {
namespace offsets {
struct Warning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47839u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_logged = 0x5ED0u;
    static constexpr ::std::uintptr_t kRva_Log = 0xBA68700u;
    static constexpr ::std::uintptr_t kRva_Log_2 = 0xBA44630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Warning_TypeDefinitionIndex = 47839u;
#pragma pack(push, 1)
class Warning : public ::Il2CppObject {
public:
    using Logger = ::RootMotion::Warning__Logger;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_logged() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Warning_TypeDefinitionIndex, 0x5ED0u));
    }
    using Fn_Log = ::System::Void (*)(::System::String*, ::RootMotion::Warning__Logger*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Log { static constexpr ::std::uintptr_t rva = 0xBA68700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log; };
    static ::System::Void Log(::System::String* a1, ::RootMotion::Warning__Logger* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_WARNING_LOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RootMotion::Warning__Logger*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_WARNING_LOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Log_2 = ::System::Void (*)(::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Log_2 { static constexpr ::std::uintptr_t rva = 0xBA44630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Log"; using Fn = Fn_Log_2; };
    static ::System::Void Log_2(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_WARNING_LOG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_WARNING_LOG_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Warning) == 0x10, "Warning size mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion
