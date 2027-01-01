#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCNGKAOKNEB_MCNGJFOADFK_OFFSET UNITYSDK_OFFSET(0x176D8290)

namespace offsets {
struct HCNGKAOKNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76602u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MCNGJFOADFK = 0x176D8290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNGKAOKNEB_TypeDefinitionIndex = 76602u;
#pragma pack(push, 1)
class HCNGKAOKNEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MCNGJFOADFK = ::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::VCameraConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCNGJFOADFK { static constexpr ::std::uintptr_t rva = 0x176D8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCNGJFOADFK"; using Fn = Fn_MCNGJFOADFK; };
    static ::System::Void MCNGJFOADFK(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::VCameraConfig* a2, ::System::Boolean a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNGKAOKNEB_MCNGJFOADFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::VCameraConfig*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNGKAOKNEB_MCNGJFOADFK_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNGKAOKNEB) == 0x10, "HCNGKAOKNEB size mismatch");
UNITYSDK_DIAG_POP
