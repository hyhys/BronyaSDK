#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPNBOEKLHBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC586290)
#define KPNBOEKLHBN_HDILBJHMBMF_OFFSET UNITYSDK_OFFSET(0xC585B20)
#define KPNBOEKLHBN_ADCHIINIAHH_OFFSET UNITYSDK_OFFSET(0xC585FE0)

namespace offsets {
struct KPNBOEKLHBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC586290u;
    static constexpr ::std::uintptr_t kRva_HDILBJHMBMF = 0xC585B20u;
    static constexpr int kSlot_HDILBJHMBMF = 4;
    static constexpr ::std::uintptr_t kRva_ADCHIINIAHH = 0xC585FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPNBOEKLHBN_TypeDefinitionIndex = 69304u;
#pragma pack(push, 1)
class KPNBOEKLHBN : public ::Il2CppObject {
public:
    using u_u_c = ::KPNBOEKLHBN__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::KPNBOEKLHBN__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::KPNBOEKLHBN__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC586290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HDILBJHMBMF = ::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_HDILBJHMBMF { static constexpr ::std::uintptr_t rva = 0xC585B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HDILBJHMBMF"; using Fn = Fn_HDILBJHMBMF; };
    ::System::Boolean HDILBJHMBMF(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_HDILBJHMBMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_HDILBJHMBMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HDILBJHMBMF(::RPG::Client::MainMissionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ADCHIINIAHH = ::Il2CppList<::RPG::Client::MainMissionData*>* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*);
    struct Hook_ADCHIINIAHH { static constexpr ::std::uintptr_t rva = 0xC585FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADCHIINIAHH"; using Fn = Fn_ADCHIINIAHH; };
    ::Il2CppList<::RPG::Client::MainMissionData*>* ADCHIINIAHH(::RPG::Client::MainMissionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPNBOEKLHBN_ADCHIINIAHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MainMissionData*>* (*)(void*, ::RPG::Client::MainMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPNBOEKLHBN_ADCHIINIAHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPNBOEKLHBN) == 0x10, "KPNBOEKLHBN size mismatch");
UNITYSDK_DIAG_POP
