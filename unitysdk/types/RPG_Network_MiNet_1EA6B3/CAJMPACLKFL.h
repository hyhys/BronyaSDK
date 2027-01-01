#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CAJMPACLKFL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE4CAF0)
#define CAJMPACLKFL_CCGNIJOOPPM_OFFSET UNITYSDK_OFFSET(0x1D40)
#define CAJMPACLKFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EEC910)

namespace offsets {
struct CAJMPACLKFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45727u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNBOOGCFLBK = 0x0u;
    static constexpr ::std::size_t kField_PINHJEFCIGM = 0x8u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE4CAF0u;
    static constexpr ::std::uintptr_t kRva_CCGNIJOOPPM = 0x1D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EEC910u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CAJMPACLKFL_TypeDefinitionIndex = 45727u;
#pragma pack(push, 1)
struct CAJMPACLKFL {
    ::Il2CppObject* KNBOOGCFLBK; // 0x0
    ::RPG::Client::NetPacket* PINHJEFCIGM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::CAJMPACLKFL (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE4CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CAJMPACLKFL BPLPBPMEODA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJMPACLKFL_BPLPBPMEODA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CAJMPACLKFL (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJMPACLKFL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCGNIJOOPPM = ::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*);
    struct Hook_CCGNIJOOPPM { static constexpr ::std::uintptr_t rva = 0x1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCGNIJOOPPM"; using Fn = Fn_CCGNIJOOPPM; };
    ::RPG::Client::NetPacket* CCGNIJOOPPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJMPACLKFL_CCGNIJOOPPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetPacket* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJMPACLKFL_CCGNIJOOPPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EEC910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CAJMPACLKFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CAJMPACLKFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CAJMPACLKFL) == 0x10, "CAJMPACLKFL size mismatch");
static_assert(offsetof(CAJMPACLKFL, KNBOOGCFLBK) == 0x0, "CAJMPACLKFL.KNBOOGCFLBK offset mismatch");
static_assert(offsetof(CAJMPACLKFL, PINHJEFCIGM) == 0x8, "CAJMPACLKFL.PINHJEFCIGM offset mismatch");
UNITYSDK_DIAG_POP
