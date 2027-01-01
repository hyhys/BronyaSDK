#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGCLAKDAHDB.h"

#define MLCNFFBDADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC9F3D80)
#define MLCNFFBDADO_HIBJNGKEKOG_OFFSET UNITYSDK_OFFSET(0xC9F3BA0)
#define MLCNFFBDADO_HMDEGMNIFGO_OFFSET UNITYSDK_OFFSET(0xC9F3BB0)
#define MLCNFFBDADO_IICGHDNEBKN_OFFSET UNITYSDK_OFFSET(0xC9F3C60)
#define MLCNFFBDADO_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC9F3CF0)

namespace offsets {
struct MLCNFFBDADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62629u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MFGEADHPLHO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9F3D80u;
    static constexpr ::std::uintptr_t kRva_HIBJNGKEKOG = 0xC9F3BA0u;
    static constexpr int kSlot_HIBJNGKEKOG = 4;
    static constexpr ::std::uintptr_t kRva_HMDEGMNIFGO = 0xC9F3BB0u;
    static constexpr int kSlot_HMDEGMNIFGO = 7;
    static constexpr ::std::uintptr_t kRva_IICGHDNEBKN = 0xC9F3C60u;
    static constexpr int kSlot_IICGHDNEBKN = 8;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC9F3CF0u;
    static constexpr int kSlot_HADOHLNHHGB = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLCNFFBDADO_TypeDefinitionIndex = 62629u;
#pragma pack(push, 1)
class MLCNFFBDADO : public ::DGCLAKDAHDB {
public:
    ::Il2CppObject* MFGEADHPLHO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9F3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCNFFBDADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCNFFBDADO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIBJNGKEKOG = ::RPG::GameCore::PetDiySlotType (*)(void*, const ::MethodInfo*);
    struct Hook_HIBJNGKEKOG { static constexpr ::std::uintptr_t rva = 0xC9F3BA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIBJNGKEKOG"; using Fn = Fn_HIBJNGKEKOG; };
    ::RPG::GameCore::PetDiySlotType HIBJNGKEKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCNFFBDADO_HIBJNGKEKOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetDiySlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCNFFBDADO_HIBJNGKEKOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PetDiySlotType CallVirtual_HIBJNGKEKOG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PetDiySlotType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HMDEGMNIFGO = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_HMDEGMNIFGO { static constexpr ::std::uintptr_t rva = 0xC9F3BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HMDEGMNIFGO"; using Fn = Fn_HMDEGMNIFGO; };
    ::System::Void HMDEGMNIFGO(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCNFFBDADO_HMDEGMNIFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCNFFBDADO_HMDEGMNIFGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HMDEGMNIFGO(::FKIODIMJPNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IICGHDNEBKN = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_IICGHDNEBKN { static constexpr ::std::uintptr_t rva = 0xC9F3C60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IICGHDNEBKN"; using Fn = Fn_IICGHDNEBKN; };
    ::System::Void IICGHDNEBKN(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCNFFBDADO_IICGHDNEBKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCNFFBDADO_IICGHDNEBKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IICGHDNEBKN(::FKIODIMJPNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC9F3CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLCNFFBDADO_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLCNFFBDADO_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLCNFFBDADO) == 0x18, "MLCNFFBDADO size mismatch");
static_assert(offsetof(MLCNFFBDADO, MFGEADHPLHO) == 0x10, "MLCNFFBDADO.MFGEADHPLHO offset mismatch");
UNITYSDK_DIAG_POP
