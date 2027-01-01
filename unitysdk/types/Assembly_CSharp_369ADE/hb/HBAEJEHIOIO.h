#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBAEJEHIOIO_CTOR_OFFSET UNITYSDK_OFFSET(0x176457F0)
#define HBAEJEHIOIO_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x17644DD0)
#define HBAEJEHIOIO_DOGIEJMCING_OFFSET UNITYSDK_OFFSET(0x17644E30)
#define HBAEJEHIOIO_BKJGMFOKKKN_OFFSET UNITYSDK_OFFSET(0x17644E70)
#define HBAEJEHIOIO_GNCJAGHKEPO_OFFSET UNITYSDK_OFFSET(0x17644F50)
#define HBAEJEHIOIO_PKOLGKOMDPK_OFFSET UNITYSDK_OFFSET(0x17644FE0)
#define HBAEJEHIOIO_AEKOJHIIEKM_OFFSET UNITYSDK_OFFSET(0x176453A0)
#define HBAEJEHIOIO_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17645750)

namespace offsets {
struct HBAEJEHIOIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66966u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176457F0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x17644DD0u;
    static constexpr ::std::uintptr_t kRva_DOGIEJMCING = 0x17644E30u;
    static constexpr ::std::uintptr_t kRva_BKJGMFOKKKN = 0x17644E70u;
    static constexpr ::std::uintptr_t kRva_GNCJAGHKEPO = 0x17644F50u;
    static constexpr ::std::uintptr_t kRva_PKOLGKOMDPK = 0x17644FE0u;
    static constexpr ::std::uintptr_t kRva_AEKOJHIIEKM = 0x176453A0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17645750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBAEJEHIOIO_TypeDefinitionIndex = 66966u;
#pragma pack(push, 1)
class HBAEJEHIOIO : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::BaseGameFlowContext*>* FKINCGODJEP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176457F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x17644DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DOGIEJMCING = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DOGIEJMCING { static constexpr ::std::uintptr_t rva = 0x17644E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGIEJMCING"; using Fn = Fn_DOGIEJMCING; };
    ::Il2CppObject* DOGIEJMCING(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_DOGIEJMCING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_DOGIEJMCING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKJGMFOKKKN = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_BKJGMFOKKKN { static constexpr ::std::uintptr_t rva = 0x17644E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKJGMFOKKKN"; using Fn = Fn_BKJGMFOKKKN; };
    ::System::Void BKJGMFOKKKN(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_BKJGMFOKKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_BKJGMFOKKKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GNCJAGHKEPO = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*);
    struct Hook_GNCJAGHKEPO { static constexpr ::std::uintptr_t rva = 0x17644F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNCJAGHKEPO"; using Fn = Fn_GNCJAGHKEPO; };
    ::System::Void GNCJAGHKEPO(::RPG::Client::BaseGameFlowContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_GNCJAGHKEPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlowContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_GNCJAGHKEPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKOLGKOMDPK = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKOLGKOMDPK { static constexpr ::std::uintptr_t rva = 0x17644FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKOLGKOMDPK"; using Fn = Fn_PKOLGKOMDPK; };
    ::System::Void PKOLGKOMDPK(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_PKOLGKOMDPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_PKOLGKOMDPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AEKOJHIIEKM = ::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*);
    struct Hook_AEKOJHIIEKM { static constexpr ::std::uintptr_t rva = 0x176453A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEKOJHIIEKM"; using Fn = Fn_AEKOJHIIEKM; };
    ::System::Void AEKOJHIIEKM(::KLJANPDNDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_AEKOJHIIEKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLJANPDNDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_AEKOJHIIEKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17645750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBAEJEHIOIO_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBAEJEHIOIO_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBAEJEHIOIO) == 0x18, "HBAEJEHIOIO size mismatch");
static_assert(offsetof(HBAEJEHIOIO, FKINCGODJEP) == 0x10, "HBAEJEHIOIO.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
