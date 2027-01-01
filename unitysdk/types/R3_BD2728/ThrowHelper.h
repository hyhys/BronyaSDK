#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLIFNULL_OFFSET UNITYSDK_OFFSET(0x1E3EBB60)
#define R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDIF_OFFSET UNITYSDK_OFFSET(0x1E3EBBC0)
#define R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3EC820)
#define R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E3EC870)

namespace R3::Internal {
namespace offsets {
struct ThrowHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullIfNull = 0x1E3EBB60u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDisposedIf = 0x1E3EBBC0u;
    static constexpr ::std::uintptr_t kRva_ThrowArgumentNullException = 0x1E3EC820u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDisposedException = 0x1E3EC870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThrowHelper_TypeDefinitionIndex = 10470u;
#pragma pack(push, 1)
class ThrowHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ThrowArgumentNullIfNull = ::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullIfNull { static constexpr ::std::uintptr_t rva = 0x1E3EBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullIfNull"; using Fn = Fn_ThrowArgumentNullIfNull; };
    static ::System::Void ThrowArgumentNullIfNull(::Il2CppObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLIFNULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLIFNULL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowObjectDisposedIf = ::System::Void (*)(::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowObjectDisposedIf { static constexpr ::std::uintptr_t rva = 0x1E3EBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDisposedIf"; using Fn = Fn_ThrowObjectDisposedIf; };
    static ::System::Void ThrowObjectDisposedIf(::System::Boolean a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDIF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ThrowArgumentNullException = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ThrowArgumentNullException { static constexpr ::std::uintptr_t rva = 0x1E3EC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowArgumentNullException"; using Fn = Fn_ThrowArgumentNullException; };
    static ::System::Void ThrowArgumentNullException(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_THROWHELPER_THROWARGUMENTNULLEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThrowObjectDisposedException = ::System::Void (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_ThrowObjectDisposedException { static constexpr ::std::uintptr_t rva = 0x1E3EC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDisposedException"; using Fn = Fn_ThrowObjectDisposedException; };
    static ::System::Void ThrowObjectDisposedException(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_INTERNAL_THROWHELPER_THROWOBJECTDISPOSEDEXCEPTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThrowHelper) == 0x10, "ThrowHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3::Internal
