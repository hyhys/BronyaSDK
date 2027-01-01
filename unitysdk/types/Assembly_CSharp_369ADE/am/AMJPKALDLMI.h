#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define AMJPKALDLMI_CTOR_OFFSET UNITYSDK_OFFSET(0x1709EFA0)
#define AMJPKALDLMI_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x1709E340)
#define AMJPKALDLMI_GOBLKKJBMHK_OFFSET UNITYSDK_OFFSET(0x1709E3E0)

namespace offsets {
struct AMJPKALDLMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56022u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDHOAEDHKCH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1709EFA0u;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x1709E340u;
    static constexpr int kSlot_NLBNJGKAMII = 9;
    static constexpr ::std::uintptr_t kRva_GOBLKKJBMHK = 0x1709E3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJPKALDLMI_TypeDefinitionIndex = 56022u;
#pragma pack(push, 1)
class AMJPKALDLMI : public ::KIFCLJJAOFJ {
public:
    using DFHNPHDOCFM = ::AMJPKALDLMI__DFHNPHDOCFM;
    using EMAJMJDLCPG = ::AMJPKALDLMI__EMAJMJDLCPG;
    ::Il2CppList<::AMJPKALDLMI__DFHNPHDOCFM*>* FDHOAEDHKCH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1709EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x1709E340u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GOBLKKJBMHK = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*);
    struct Hook_GOBLKKJBMHK { static constexpr ::std::uintptr_t rva = 0x1709E3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOBLKKJBMHK"; using Fn = Fn_GOBLKKJBMHK; };
    ::System::Void GOBLKKJBMHK(::System::String* a1, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMJPKALDLMI_GOBLKKJBMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::RPG::GameCore::RtPropertyModifyData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMJPKALDLMI_GOBLKKJBMHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJPKALDLMI) == 0x28, "AMJPKALDLMI size mismatch");
static_assert(offsetof(AMJPKALDLMI, FDHOAEDHKCH) == 0x20, "AMJPKALDLMI.FDHOAEDHKCH offset mismatch");
UNITYSDK_DIAG_POP
