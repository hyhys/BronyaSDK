#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_MARSHALUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A52B0)
#define INCONTROL_MARSHALUTILITY_COPY_OFFSET UNITYSDK_OFFSET(0x1D9A51C0)

namespace InControl {
namespace offsets {
struct MarshalUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_buffer = 0x3B3E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A52B0u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x1D9A51C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarshalUtility_TypeDefinitionIndex = 42536u;
#pragma pack(push, 1)
class MarshalUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_buffer() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MarshalUtility_TypeDefinitionIndex, 0x3B3E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MARSHALUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MARSHALUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x1D9A51C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    static ::System::Void Copy(::System::IntPtr a1, ::Il2CppArray<::System::UInt32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_MARSHALUTILITY_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_MARSHALUTILITY_COPY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarshalUtility) == 0x10, "MarshalUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
