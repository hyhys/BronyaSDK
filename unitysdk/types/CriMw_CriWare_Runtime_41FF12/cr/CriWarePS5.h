#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIWAREPS5_CTOR_OFFSET UNITYSDK_OFFSET(0x17E75910)
#define CRIWARE_CRIWAREPS5_SETUPFILESYSTEM_OFFSET UNITYSDK_OFFSET(0x17E75900)

namespace CriWare {
namespace offsets {
struct CriWarePS5_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41557u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E75910u;
    static constexpr ::std::uintptr_t kRva_SetupFileSystem = 0x17E75900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriWarePS5_TypeDefinitionIndex = 41557u;
#pragma pack(push, 1)
class CriWarePS5 : public ::Il2CppObject {
public:
    using AudioPortType = ::CriWare::CriWarePS5__AudioPortType;
    using AttributeId = ::CriWare::CriWarePS5__AttributeId;
    using PortFlag = ::CriWare::CriWarePS5__PortFlag;
    using SafeNativeMethods = ::CriWare::CriWarePS5__SafeNativeMethods;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E75910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREPS5_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREPS5_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupFileSystem = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupFileSystem { static constexpr ::std::uintptr_t rva = 0x17E75900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupFileSystem"; using Fn = Fn_SetupFileSystem; };
    static ::System::Void SetupFileSystem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIWAREPS5_SETUPFILESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIWAREPS5_SETUPFILESYSTEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriWarePS5) == 0x10, "CriWarePS5 size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
