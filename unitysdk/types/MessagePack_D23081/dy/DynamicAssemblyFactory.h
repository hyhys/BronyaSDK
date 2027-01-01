#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB30070)
#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1DB301B0)
#define MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_G_NEWASSEMBLY_4_0_OFFSET UNITYSDK_OFFSET(0x1DB30510)

namespace MessagePack::Internal {
namespace offsets {
struct DynamicAssemblyFactory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7315u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lastCreatedDynamicAssemblySkipVisibilityChecks = 0x10u;
    static constexpr ::std::size_t kField_singletonAssembly = 0x18u;
    static constexpr ::std::size_t kField_moduleName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB30070u;
    static constexpr ::std::uintptr_t kRva_GetDynamicAssembly = 0x1DB301B0u;
    static constexpr ::std::uintptr_t kRva_m_GetDynamicAssembly_g_u_NewAssembly_4_0 = 0x1DB30510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicAssemblyFactory_TypeDefinitionIndex = 7315u;
#pragma pack(push, 1)
class DynamicAssemblyFactory : public ::Il2CppObject {
public:
    ::Il2CppObject* lastCreatedDynamicAssemblySkipVisibilityChecks; // 0x10
    ::MessagePack::Internal::DynamicAssembly* singletonAssembly; // 0x18
    ::System::String* moduleName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB30070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDynamicAssembly = ::MessagePack::Internal::DynamicAssembly* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDynamicAssembly { static constexpr ::std::uintptr_t rva = 0x1DB301B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicAssembly"; using Fn = Fn_GetDynamicAssembly; };
    ::MessagePack::Internal::DynamicAssembly* GetDynamicAssembly(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::DynamicAssembly* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDynamicAssembly_g_u_NewAssembly_4_0 = ::MessagePack::Internal::DynamicAssembly* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDynamicAssembly_g_u_NewAssembly_4_0 { static constexpr ::std::uintptr_t rva = 0x1DB30510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDynamicAssembly>g__NewAssembly|4_0"; using Fn = Fn_m_GetDynamicAssembly_g_u_NewAssembly_4_0; };
    ::MessagePack::Internal::DynamicAssembly* m_GetDynamicAssembly_g_u_NewAssembly_4_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_G_NEWASSEMBLY_4_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MessagePack::Internal::DynamicAssembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_DYNAMICASSEMBLYFACTORY_GETDYNAMICASSEMBLY_G_NEWASSEMBLY_4_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicAssemblyFactory) == 0x28, "DynamicAssemblyFactory size mismatch");
static_assert(offsetof(DynamicAssemblyFactory, lastCreatedDynamicAssemblySkipVisibilityChecks) == 0x10, "DynamicAssemblyFactory.lastCreatedDynamicAssemblySkipVisibilityChecks offset mismatch");
static_assert(offsetof(DynamicAssemblyFactory, singletonAssembly) == 0x18, "DynamicAssemblyFactory.singletonAssembly offset mismatch");
static_assert(offsetof(DynamicAssemblyFactory, moduleName) == 0x20, "DynamicAssemblyFactory.moduleName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
