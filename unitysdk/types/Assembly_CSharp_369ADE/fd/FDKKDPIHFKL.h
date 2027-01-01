#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FDKKDPIHFKL_CTOR_OFFSET UNITYSDK_OFFSET(0x1711D270)
#define FDKKDPIHFKL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1711D2B0)
#define FDKKDPIHFKL_GET_RUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0x1711D300)
#define FDKKDPIHFKL_SET_RUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0x1711D310)
#define FDKKDPIHFKL_HIEIGBIMEMN_OFFSET UNITYSDK_OFFSET(0x1711D320)

namespace offsets {
struct FDKKDPIHFKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMOAJFAHMPO = 0x10u;
    static constexpr ::std::size_t kField_JCABNKODCOF = 0x18u;
    static constexpr ::std::size_t kField_m_RuntimeGroupInfo_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1711D270u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1711D2B0u;
    static constexpr int kSlot_PJPFIHFAHGO = 4;
    static constexpr ::std::uintptr_t kRva_get_RuntimeGroupInfo = 0x1711D300u;
    static constexpr ::std::uintptr_t kRva_set_RuntimeGroupInfo = 0x1711D310u;
    static constexpr ::std::uintptr_t kRva_HIEIGBIMEMN = 0x1711D320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDKKDPIHFKL_TypeDefinitionIndex = 64720u;
#pragma pack(push, 1)
class FDKKDPIHFKL : public ::Il2CppObject {
public:
    ::RPG::Client::MapDef* JMOAJFAHMPO; // 0x10
    ::CPFGNNGMPDJ* JCABNKODCOF; // 0x18
    ::RPG::GameCore::RuntimeGroupInfo* m_RuntimeGroupInfo_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1711D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MapDef* a1, ::RPG::GameCore::RuntimeGroupInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKKDPIHFKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKKDPIHFKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1711D2B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKKDPIHFKL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKKDPIHFKL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_RuntimeGroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0x1711D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RuntimeGroupInfo"; using Fn = Fn_get_RuntimeGroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* get_RuntimeGroupInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKKDPIHFKL_GET_RUNTIMEGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKKDPIHFKL_GET_RUNTIMEGROUPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RuntimeGroupInfo = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_set_RuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0x1711D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RuntimeGroupInfo"; using Fn = Fn_set_RuntimeGroupInfo; };
    ::System::Void set_RuntimeGroupInfo(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKKDPIHFKL_SET_RUNTIMEGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKKDPIHFKL_SET_RUNTIMEGROUPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIEIGBIMEMN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIEIGBIMEMN { static constexpr ::std::uintptr_t rva = 0x1711D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIEIGBIMEMN"; using Fn = Fn_HIEIGBIMEMN; };
    ::System::UInt32 HIEIGBIMEMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDKKDPIHFKL_HIEIGBIMEMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDKKDPIHFKL_HIEIGBIMEMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDKKDPIHFKL) == 0x28, "FDKKDPIHFKL size mismatch");
static_assert(offsetof(FDKKDPIHFKL, JMOAJFAHMPO) == 0x10, "FDKKDPIHFKL.JMOAJFAHMPO offset mismatch");
static_assert(offsetof(FDKKDPIHFKL, JCABNKODCOF) == 0x18, "FDKKDPIHFKL.JCABNKODCOF offset mismatch");
static_assert(offsetof(FDKKDPIHFKL, m_RuntimeGroupInfo_k_u_BackingField) == 0x20, "FDKKDPIHFKL.m_RuntimeGroupInfo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
