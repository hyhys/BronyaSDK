#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NGMLJMLDCCG_CTOR_OFFSET UNITYSDK_OFFSET(0xCC34A10)
#define NGMLJMLDCCG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCC344D0)
#define NGMLJMLDCCG_KCIEEJPFOCM_OFFSET UNITYSDK_OFFSET(0xCC34690)
#define NGMLJMLDCCG_FCFGFGFDFAD_OFFSET UNITYSDK_OFFSET(0xCC34720)
#define NGMLJMLDCCG_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0xCC345F0)
#define NGMLJMLDCCG_GIGMCLEEFLO_OFFSET UNITYSDK_OFFSET(0xCC34860)

namespace offsets {
struct NGMLJMLDCCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74659u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OHJMBHDAJCA = 0x10u;
    static constexpr ::std::size_t kField_EMJHNHGEFKP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC34A10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCC344D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KCIEEJPFOCM = 0xCC34690u;
    static constexpr ::std::uintptr_t kRva_FCFGFGFDFAD = 0xCC34720u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0xCC345F0u;
    static constexpr ::std::uintptr_t kRva_GIGMCLEEFLO = 0xCC34860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NGMLJMLDCCG_TypeDefinitionIndex = 74659u;
#pragma pack(push, 1)
class NGMLJMLDCCG : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::INLJLNCHJHB>* OHJMBHDAJCA; // 0x10
    ::System::Boolean EMJHNHGEFKP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC34A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCC344D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KCIEEJPFOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCIEEJPFOCM { static constexpr ::std::uintptr_t rva = 0xCC34690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCIEEJPFOCM"; using Fn = Fn_KCIEEJPFOCM; };
    ::System::Void KCIEEJPFOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_KCIEEJPFOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_KCIEEJPFOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCFGFGFDFAD = ::INLJLNCHJHB (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FCFGFGFDFAD { static constexpr ::std::uintptr_t rva = 0xCC34720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCFGFGFDFAD"; using Fn = Fn_FCFGFGFDFAD; };
    ::INLJLNCHJHB FCFGFGFDFAD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_FCFGFGFDFAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::INLJLNCHJHB (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_FCFGFGFDFAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0xCC345F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIGMCLEEFLO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GIGMCLEEFLO { static constexpr ::std::uintptr_t rva = 0xCC34860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGMCLEEFLO"; using Fn = Fn_GIGMCLEEFLO; };
    ::System::Void GIGMCLEEFLO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NGMLJMLDCCG_GIGMCLEEFLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NGMLJMLDCCG_GIGMCLEEFLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NGMLJMLDCCG) == 0x20, "NGMLJMLDCCG size mismatch");
static_assert(offsetof(NGMLJMLDCCG, OHJMBHDAJCA) == 0x10, "NGMLJMLDCCG.OHJMBHDAJCA offset mismatch");
static_assert(offsetof(NGMLJMLDCCG, EMJHNHGEFKP) == 0x18, "NGMLJMLDCCG.EMJHNHGEFKP offset mismatch");
UNITYSDK_DIAG_POP
