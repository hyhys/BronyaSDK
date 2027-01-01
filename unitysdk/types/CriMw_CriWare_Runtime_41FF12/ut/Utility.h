#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x17E0B9C0)
#define CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_PTRTOSTRINGAUTOORNULL_OFFSET UNITYSDK_OFFSET(0x17E0B990)

namespace CriWare::CriAtomDebugDetail {
namespace offsets {
struct Utility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E0B9C0u;
    static constexpr ::std::uintptr_t kRva_PtrToStringAutoOrNull = 0x17E0B990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utility_TypeDefinitionIndex = 41837u;
#pragma pack(push, 1)
class Utility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E0B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PtrToStringAutoOrNull = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_PtrToStringAutoOrNull { static constexpr ::std::uintptr_t rva = 0x17E0B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PtrToStringAutoOrNull"; using Fn = Fn_PtrToStringAutoOrNull; };
    static ::System::String* PtrToStringAutoOrNull(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_PTRTOSTRINGAUTOORNULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMDEBUGDETAIL_UTILITY_PTRTOSTRINGAUTOORNULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utility) == 0x10, "Utility size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriAtomDebugDetail
