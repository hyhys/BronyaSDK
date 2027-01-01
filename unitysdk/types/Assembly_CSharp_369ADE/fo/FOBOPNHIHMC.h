#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define FOBOPNHIHMC_CTOR_OFFSET UNITYSDK_OFFSET(0x1730BC70)
#define FOBOPNHIHMC_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0x1730BAC0)
#define FOBOPNHIHMC_GAOJGOJPCOJ_OFFSET UNITYSDK_OFFSET(0x1730BBE0)

namespace offsets {
struct FOBOPNHIHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66156u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1730BC70u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0x1730BAC0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_GAOJGOJPCOJ = 0x1730BBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOBOPNHIHMC_TypeDefinitionIndex = 66156u;
#pragma pack(push, 1)
class FOBOPNHIHMC : public ::RPG::Client::BaseModule {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1730BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBOPNHIHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBOPNHIHMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0x1730BAC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBOPNHIHMC_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBOPNHIHMC_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GAOJGOJPCOJ = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GAOJGOJPCOJ { static constexpr ::std::uintptr_t rva = 0x1730BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOJGOJPCOJ"; using Fn = Fn_GAOJGOJPCOJ; };
    ::System::Void GAOJGOJPCOJ(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOBOPNHIHMC_GAOJGOJPCOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOBOPNHIHMC_GAOJGOJPCOJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOBOPNHIHMC) == 0x10, "FOBOPNHIHMC size mismatch");
UNITYSDK_DIAG_POP
