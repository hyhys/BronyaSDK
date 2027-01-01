#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_PUBLICMEMBERINFOENTITYEXTENSION_COPYTO_OFFSET UNITYSDK_OFFSET(0x17E9AF90)

namespace Entitas {
namespace offsets {
struct PublicMemberInfoEntityExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x17E9AF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PublicMemberInfoEntityExtension_TypeDefinitionIndex = 10163u;
#pragma pack(push, 1)
class PublicMemberInfoEntityExtension : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CopyTo = ::System::Void (*)(::Entitas::IEntity*, ::Entitas::IEntity*, ::System::Boolean, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x17E9AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    static ::System::Void CopyTo(::Entitas::IEntity* a1, ::Entitas::IEntity* a2, ::System::Boolean a3, ::Il2CppArray<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_PUBLICMEMBERINFOENTITYEXTENSION_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Entitas::IEntity*, ::Entitas::IEntity*, ::System::Boolean, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_PUBLICMEMBERINFOENTITYEXTENSION_COPYTO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PublicMemberInfoEntityExtension) == 0x10, "PublicMemberInfoEntityExtension size mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
