#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOENGNJAMMN_CTOR_OFFSET UNITYSDK_OFFSET(0x175D42A0)
#define GOENGNJAMMN_EFDDFLCPNHA_OFFSET UNITYSDK_OFFSET(0x175D3C50)
#define GOENGNJAMMN_CGGAMBCOOPC_OFFSET UNITYSDK_OFFSET(0x175D3FA0)
#define GOENGNJAMMN_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0x175D3D10)
#define GOENGNJAMMN_CMDKBLLNMIB_OFFSET UNITYSDK_OFFSET(0x175D40F0)

namespace offsets {
struct GOENGNJAMMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78399u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D42A0u;
    static constexpr ::std::uintptr_t kRva_EFDDFLCPNHA = 0x175D3C50u;
    static constexpr int kSlot_EFDDFLCPNHA = 4;
    static constexpr ::std::uintptr_t kRva_CGGAMBCOOPC = 0x175D3FA0u;
    static constexpr int kSlot_CGGAMBCOOPC = 5;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0x175D3D10u;
    static constexpr ::std::uintptr_t kRva_CMDKBLLNMIB = 0x175D40F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOENGNJAMMN_TypeDefinitionIndex = 78399u;
#pragma pack(push, 1)
class GOENGNJAMMN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FDDKBMDPKMA*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOENGNJAMMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOENGNJAMMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFDDFLCPNHA = ::FDDKBMDPKMA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EFDDFLCPNHA { static constexpr ::std::uintptr_t rva = 0x175D3C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EFDDFLCPNHA"; using Fn = Fn_EFDDFLCPNHA; };
    ::FDDKBMDPKMA* EFDDFLCPNHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOENGNJAMMN_EFDDFLCPNHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDDKBMDPKMA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOENGNJAMMN_EFDDFLCPNHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::FDDKBMDPKMA* CallVirtual_EFDDFLCPNHA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::FDDKBMDPKMA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CGGAMBCOOPC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CGGAMBCOOPC { static constexpr ::std::uintptr_t rva = 0x175D3FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CGGAMBCOOPC"; using Fn = Fn_CGGAMBCOOPC; };
    ::Il2CppObject* CGGAMBCOOPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOENGNJAMMN_CGGAMBCOOPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOENGNJAMMN_CGGAMBCOOPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CGGAMBCOOPC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0x175D3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOENGNJAMMN_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOENGNJAMMN_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMDKBLLNMIB = ::FDDKBMDPKMA* (*)(void*, ::RPG::GameCore::ComicDessertDishSetRow*, const ::MethodInfo*);
    struct Hook_CMDKBLLNMIB { static constexpr ::std::uintptr_t rva = 0x175D40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMDKBLLNMIB"; using Fn = Fn_CMDKBLLNMIB; };
    ::FDDKBMDPKMA* CMDKBLLNMIB(::RPG::GameCore::ComicDessertDishSetRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOENGNJAMMN_CMDKBLLNMIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDDKBMDPKMA* (*)(void*, ::RPG::GameCore::ComicDessertDishSetRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOENGNJAMMN_CMDKBLLNMIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOENGNJAMMN) == 0x18, "GOENGNJAMMN size mismatch");
static_assert(offsetof(GOENGNJAMMN, BDBOGJHLEIG) == 0x10, "GOENGNJAMMN.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP
