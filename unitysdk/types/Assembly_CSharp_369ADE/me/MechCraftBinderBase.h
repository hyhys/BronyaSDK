#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9FC620)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_KJFEJLKBFLA_OFFSET_3 UNITYSDK_OFFSET(0xEA02300)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftBinderBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84662u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Components = 0x10u;
    static constexpr ::std::size_t kField_m_ComponentDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9FC620u;
    static constexpr ::std::uintptr_t kRva_KJFEJLKBFLA_3 = 0xEA02300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftBinderBase_TypeDefinitionIndex = 84662u;
#pragma pack(push, 1)
class MechCraftBinderBase : public ::Il2CppObject {
public:
    using ComponentEntry = ::RPG::Client::MechCraft::View::MechCraftBinderBase__ComponentEntry;
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftBinderBase__u_u_c;
    ::Il2CppList<::RPG::Client::MechCraft::View::MechCraftBinderBase__ComponentEntry*>* m_Components; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::Client::MechCraft::View::MechCraftBinderBase__ComponentEntry*>* m_ComponentDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9FC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KJFEJLKBFLA_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::Type*, ::UnityEngine::Component**, const ::MethodInfo*);
    struct Hook_KJFEJLKBFLA_3 { static constexpr ::std::uintptr_t rva = 0xEA02300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJFEJLKBFLA"; using Fn = Fn_KJFEJLKBFLA_3; };
    ::System::Boolean KJFEJLKBFLA_3(::System::String* a1, ::System::Type* a2, ::UnityEngine::Component** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_KJFEJLKBFLA_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Type*, ::UnityEngine::Component**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTBINDERBASE_KJFEJLKBFLA_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftBinderBase) == 0x20, "MechCraftBinderBase size mismatch");
static_assert(offsetof(MechCraftBinderBase, m_Components) == 0x10, "MechCraftBinderBase.m_Components offset mismatch");
static_assert(offsetof(MechCraftBinderBase, m_ComponentDict) == 0x18, "MechCraftBinderBase.m_ComponentDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
