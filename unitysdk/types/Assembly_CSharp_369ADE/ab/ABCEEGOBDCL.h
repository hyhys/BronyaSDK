#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABCEEGOBDCL_CTOR_OFFSET UNITYSDK_OFFSET(0xBA98DE0)
#define ABCEEGOBDCL_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xBA98DF0)
#define ABCEEGOBDCL_EXECUTE_OFFSET UNITYSDK_OFFSET(0xBA98E30)
#define ABCEEGOBDCL_OGCDKOCHKNE_OFFSET UNITYSDK_OFFSET(0xBA98E90)
#define ABCEEGOBDCL_IGGNPMPKBOD_OFFSET UNITYSDK_OFFSET(0xBA991F0)
#define ABCEEGOBDCL_NAIMMCPHJGH_OFFSET UNITYSDK_OFFSET(0xBA9A6B0)
#define ABCEEGOBDCL_AJLEJDGNGGH_OFFSET UNITYSDK_OFFSET(0xBA9A7D0)
#define ABCEEGOBDCL_BFAMDMJLIJM_OFFSET UNITYSDK_OFFSET(0xBA993D0)
#define ABCEEGOBDCL_EFFNKJDBDIB_OFFSET UNITYSDK_OFFSET(0xBA9A3B0)

namespace offsets {
struct ABCEEGOBDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_AAHNIKAOMJB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA98DE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xBA98DF0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xBA98E30u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_OGCDKOCHKNE = 0xBA98E90u;
    static constexpr ::std::uintptr_t kRva_IGGNPMPKBOD = 0xBA991F0u;
    static constexpr ::std::uintptr_t kRva_NAIMMCPHJGH = 0xBA9A6B0u;
    static constexpr ::std::uintptr_t kRva_AJLEJDGNGGH = 0xBA9A7D0u;
    static constexpr ::std::uintptr_t kRva_BFAMDMJLIJM = 0xBA993D0u;
    static constexpr ::std::uintptr_t kRva_EFFNKJDBDIB = 0xBA9A3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABCEEGOBDCL_TypeDefinitionIndex = 80392u;
#pragma pack(push, 1)
class ABCEEGOBDCL : public ::Il2CppObject {
public:
    ::BABNOKHOBCF* FKINCGODJEP; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
    ::System::Boolean AAHNIKAOMJB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA98DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xBA98DF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xBA98E30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OGCDKOCHKNE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGCDKOCHKNE { static constexpr ::std::uintptr_t rva = 0xBA98E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGCDKOCHKNE"; using Fn = Fn_OGCDKOCHKNE; };
    ::System::Boolean OGCDKOCHKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_OGCDKOCHKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_OGCDKOCHKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGNPMPKBOD = ::System::Void (*)(void*, ::GIDMPPHIGIA*, const ::MethodInfo*);
    struct Hook_IGGNPMPKBOD { static constexpr ::std::uintptr_t rva = 0xBA991F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGNPMPKBOD"; using Fn = Fn_IGGNPMPKBOD; };
    ::System::Void IGGNPMPKBOD(::GIDMPPHIGIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_IGGNPMPKBOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDMPPHIGIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_IGGNPMPKBOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAIMMCPHJGH = ::System::Void (*)(void*, ::GIDMPPHIGIA*, ::System::Int32, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig*, const ::MethodInfo*);
    struct Hook_NAIMMCPHJGH { static constexpr ::std::uintptr_t rva = 0xBA9A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAIMMCPHJGH"; using Fn = Fn_NAIMMCPHJGH; };
    ::System::Void NAIMMCPHJGH(::GIDMPPHIGIA* a1, ::System::Int32 a2, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_NAIMMCPHJGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDMPPHIGIA*, ::System::Int32, ::RPG::GameCore::FourRotateVoxelLevelEnvConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_NAIMMCPHJGH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AJLEJDGNGGH = ::System::Void (*)(void*, ::GIDMPPHIGIA*, const ::MethodInfo*);
    struct Hook_AJLEJDGNGGH { static constexpr ::std::uintptr_t rva = 0xBA9A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJLEJDGNGGH"; using Fn = Fn_AJLEJDGNGGH; };
    ::System::Void AJLEJDGNGGH(::GIDMPPHIGIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_AJLEJDGNGGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIDMPPHIGIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_AJLEJDGNGGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFAMDMJLIJM = ::INMMPMDELKE* (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_BFAMDMJLIJM { static constexpr ::std::uintptr_t rva = 0xBA993D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAMDMJLIJM"; using Fn = Fn_BFAMDMJLIJM; };
    ::INMMPMDELKE* BFAMDMJLIJM(::INMMPMDELKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_BFAMDMJLIJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::INMMPMDELKE* (*)(void*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_BFAMDMJLIJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFFNKJDBDIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFFNKJDBDIB { static constexpr ::std::uintptr_t rva = 0xBA9A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFFNKJDBDIB"; using Fn = Fn_EFFNKJDBDIB; };
    ::System::Void EFFNKJDBDIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABCEEGOBDCL_EFFNKJDBDIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABCEEGOBDCL_EFFNKJDBDIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABCEEGOBDCL) == 0x28, "ABCEEGOBDCL size mismatch");
static_assert(offsetof(ABCEEGOBDCL, FKINCGODJEP) == 0x10, "ABCEEGOBDCL.FKINCGODJEP offset mismatch");
static_assert(offsetof(ABCEEGOBDCL, PDENFEFCAGN) == 0x18, "ABCEEGOBDCL.PDENFEFCAGN offset mismatch");
static_assert(offsetof(ABCEEGOBDCL, AAHNIKAOMJB) == 0x20, "ABCEEGOBDCL.AAHNIKAOMJB offset mismatch");
UNITYSDK_DIAG_POP
