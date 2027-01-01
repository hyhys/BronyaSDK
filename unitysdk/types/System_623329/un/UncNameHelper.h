#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_UNCNAMEHELPER_PARSECANONICALNAME_OFFSET UNITYSDK_OFFSET(0x212858C0)
#define SYSTEM_UNCNAMEHELPER_ISVALID_OFFSET UNITYSDK_OFFSET(0x212858D0)

namespace System {
namespace offsets {
struct UncNameHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ParseCanonicalName = 0x212858C0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x212858D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UncNameHelper_TypeDefinitionIndex = 2483u;
#pragma pack(push, 1)
class UncNameHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ParseCanonicalName = ::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseCanonicalName { static constexpr ::std::uintptr_t rva = 0x212858C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCanonicalName"; using Fn = Fn_ParseCanonicalName; };
    static ::System::String* ParseCanonicalName(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNCNAMEHELPER_PARSECANONICALNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNCNAMEHELPER_PARSECANONICALNAME_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x212858D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    static ::System::Boolean IsValid(::System::Char* a1, ::System::UInt16 a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_UNCNAMEHELPER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char*, ::System::UInt16, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_UNCNAMEHELPER_ISVALID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UncNameHelper) == 0x10, "UncNameHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
