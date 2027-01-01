#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREPS4_CTOR_OFFSET UNITYSDK_OFFSET(0x17E758F0)
#define CRIWARE_CRIWAREPS4_ISBGMOVERRIDDEN_OFFSET UNITYSDK_OFFSET(0x17E758E0)

namespace CriWare {
namespace offsets {
struct CriWarePS4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41554u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E758F0u;
    static constexpr ::std::uintptr_t kRva_IsBgmOverridden = 0x17E758E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWarePS4_TypeDefinitionIndex = 41554u;
#pragma pack(push, 1)
class CriWarePS4 : public ::Il2CppObject {
public:
    using AudioPortType = ::CriWare::CriWarePS4__AudioPortType;
    using AudioPortAttribute = ::CriWare::CriWarePS4__AudioPortAttribute;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E758F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREPS4_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREPS4_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBgmOverridden = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsBgmOverridden { static constexpr ::std::uintptr_t rva = 0x17E758E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBgmOverridden"; using Fn = Fn_IsBgmOverridden; };
    static ::System::Boolean IsBgmOverridden(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREPS4_ISBGMOVERRIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREPS4_ISBGMOVERRIDDEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWarePS4) == 0x10, "CriWarePS4 size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
