#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNCBBFAHOLO_MNLPJLBAJKJ_OFFSET UNITYSDK_OFFSET(0x2C7E0)
#define BNCBBFAHOLO_ADDDGLGMBHE_OFFSET UNITYSDK_OFFSET(0x2C830)
#define BNCBBFAHOLO_DPBEEJGFJLN_OFFSET UNITYSDK_OFFSET(0x2C8A0)
#define BNCBBFAHOLO_EPKBEFCKKDJ_OFFSET UNITYSDK_OFFSET(0x2C8F0)

namespace offsets {
struct BNCBBFAHOLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75422u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MNLPJLBAJKJ = 0x2C7E0u;
    static constexpr int kSlot_MNLPJLBAJKJ = 4;
    static constexpr ::std::uintptr_t kRva_ADDDGLGMBHE = 0x2C830u;
    static constexpr int kSlot_ADDDGLGMBHE = 5;
    static constexpr ::std::uintptr_t kRva_DPBEEJGFJLN = 0x2C8A0u;
    static constexpr int kSlot_DPBEEJGFJLN = 6;
    static constexpr ::std::uintptr_t kRva_EPKBEFCKKDJ = 0x2C8F0u;
    static constexpr int kSlot_EPKBEFCKKDJ = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNCBBFAHOLO_TypeDefinitionIndex = 75422u;
#pragma pack(push, 1)
struct BNCBBFAHOLO {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MNLPJLBAJKJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLPJLBAJKJ { static constexpr ::std::uintptr_t rva = 0x2C7E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MNLPJLBAJKJ"; using Fn = Fn_MNLPJLBAJKJ; };
    ::System::String* MNLPJLBAJKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCBBFAHOLO_MNLPJLBAJKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCBBFAHOLO_MNLPJLBAJKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MNLPJLBAJKJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ADDDGLGMBHE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ADDDGLGMBHE { static constexpr ::std::uintptr_t rva = 0x2C830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ADDDGLGMBHE"; using Fn = Fn_ADDDGLGMBHE; };
    ::System::String* ADDDGLGMBHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCBBFAHOLO_ADDDGLGMBHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCBBFAHOLO_ADDDGLGMBHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ADDDGLGMBHE() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_DPBEEJGFJLN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_DPBEEJGFJLN { static constexpr ::std::uintptr_t rva = 0x2C8A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DPBEEJGFJLN"; using Fn = Fn_DPBEEJGFJLN; };
    ::System::String* DPBEEJGFJLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCBBFAHOLO_DPBEEJGFJLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCBBFAHOLO_DPBEEJGFJLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_DPBEEJGFJLN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPKBEFCKKDJ = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EPKBEFCKKDJ { static constexpr ::std::uintptr_t rva = 0x2C8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPKBEFCKKDJ"; using Fn = Fn_EPKBEFCKKDJ; };
    ::System::String* EPKBEFCKKDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNCBBFAHOLO_EPKBEFCKKDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNCBBFAHOLO_EPKBEFCKKDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_EPKBEFCKKDJ() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNCBBFAHOLO) == 0x1, "BNCBBFAHOLO size mismatch");
UNITYSDK_DIAG_POP
