#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKPPDDOFADO_CTOR_OFFSET UNITYSDK_OFFSET(0xC4265F0)
#define KKPPDDOFADO_PAMKOLICNOL_OFFSET UNITYSDK_OFFSET(0xC4264D0)
#define KKPPDDOFADO_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xC4265B0)

namespace offsets {
struct KKPPDDOFADO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68011u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IAFNNMFIMOI = 0x10u;
    static constexpr ::std::size_t kField_FJMFKJEIOIO = 0x18u;
    static constexpr ::std::size_t kField_AKPACJGDDPC = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4265F0u;
    static constexpr ::std::uintptr_t kRva_PAMKOLICNOL = 0xC4264D0u;
    static constexpr int kSlot_PAMKOLICNOL = 4;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO = 0xC4265B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKPPDDOFADO_TypeDefinitionIndex = 68011u;
#pragma pack(push, 1)
class KKPPDDOFADO : public ::Il2CppObject {
public:
    ::CIEEHMBGEIF* IAFNNMFIMOI; // 0x10
    ::System::Boolean FJMFKJEIOIO; // 0x18
    ::System::Boolean AKPACJGDDPC; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4265F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKPPDDOFADO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKPPDDOFADO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAMKOLICNOL = ::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_PAMKOLICNOL { static constexpr ::std::uintptr_t rva = 0xC4264D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PAMKOLICNOL"; using Fn = Fn_PAMKOLICNOL; };
    ::OFAKEFLLHNP* PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKPPDDOFADO_PAMKOLICNOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKPPDDOFADO_PAMKOLICNOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::OFAKEFLLHNP* CallVirtual_PAMKOLICNOL(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::OFAKEFLLHNP*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GEMKFCFDNDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO { static constexpr ::std::uintptr_t rva = 0xC4265B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO; };
    ::System::Void GEMKFCFDNDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKPPDDOFADO_GEMKFCFDNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKPPDDOFADO_GEMKFCFDNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKPPDDOFADO) == 0x20, "KKPPDDOFADO size mismatch");
static_assert(offsetof(KKPPDDOFADO, IAFNNMFIMOI) == 0x10, "KKPPDDOFADO.IAFNNMFIMOI offset mismatch");
static_assert(offsetof(KKPPDDOFADO, FJMFKJEIOIO) == 0x18, "KKPPDDOFADO.FJMFKJEIOIO offset mismatch");
static_assert(offsetof(KKPPDDOFADO, AKPACJGDDPC) == 0x19, "KKPPDDOFADO.AKPACJGDDPC offset mismatch");
UNITYSDK_DIAG_POP
