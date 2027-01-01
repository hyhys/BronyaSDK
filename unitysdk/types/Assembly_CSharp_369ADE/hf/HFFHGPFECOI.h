#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFFHGPFECOI_HDJJKDMEAAI_OFFSET UNITYSDK_OFFSET(0x17731B70)
#define HFFHGPFECOI_JGELKGDLCEE_OFFSET UNITYSDK_OFFSET(0x17731BD0)
#define HFFHGPFECOI_BOJGMKEOPOD_OFFSET UNITYSDK_OFFSET(0x17731C20)

namespace offsets {
struct HFFHGPFECOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80982u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HDJJKDMEAAI = 0x17731B70u;
    static constexpr ::std::uintptr_t kRva_JGELKGDLCEE = 0x17731BD0u;
    static constexpr ::std::uintptr_t kRva_BOJGMKEOPOD = 0x17731C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFFHGPFECOI_TypeDefinitionIndex = 80982u;
#pragma pack(push, 1)
class HFFHGPFECOI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HDJJKDMEAAI = ::System::Void (*)(::PHGHGMDNMDC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HDJJKDMEAAI { static constexpr ::std::uintptr_t rva = 0x17731B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDJJKDMEAAI"; using Fn = Fn_HDJJKDMEAAI; };
    static ::System::Void HDJJKDMEAAI(::PHGHGMDNMDC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHGPFECOI_HDJJKDMEAAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PHGHGMDNMDC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHGPFECOI_HDJJKDMEAAI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGELKGDLCEE = ::System::Void (*)(::PHGHGMDNMDC*, const ::MethodInfo*);
    struct Hook_JGELKGDLCEE { static constexpr ::std::uintptr_t rva = 0x17731BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGELKGDLCEE"; using Fn = Fn_JGELKGDLCEE; };
    static ::System::Void JGELKGDLCEE(::PHGHGMDNMDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHGPFECOI_JGELKGDLCEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PHGHGMDNMDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHGPFECOI_JGELKGDLCEE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOJGMKEOPOD = ::System::Void (*)(::PHGHGMDNMDC*, const ::MethodInfo*);
    struct Hook_BOJGMKEOPOD { static constexpr ::std::uintptr_t rva = 0x17731C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJGMKEOPOD"; using Fn = Fn_BOJGMKEOPOD; };
    static ::System::Void BOJGMKEOPOD(::PHGHGMDNMDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFFHGPFECOI_BOJGMKEOPOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PHGHGMDNMDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFFHGPFECOI_BOJGMKEOPOD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFFHGPFECOI) == 0x10, "HFFHGPFECOI size mismatch");
UNITYSDK_DIAG_POP
