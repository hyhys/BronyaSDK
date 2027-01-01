#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IENIJPJLHNJ_CTOR_OFFSET UNITYSDK_OFFSET(0x179FF010)
#define IENIJPJLHNJ_DHKAAJOEJHB_OFFSET UNITYSDK_OFFSET(0x179FEF60)
#define IENIJPJLHNJ_FNAAJGAHIAI_OFFSET UNITYSDK_OFFSET(0x179FEFC0)
#define IENIJPJLHNJ_IHPAKOMCHGP_OFFSET UNITYSDK_OFFSET(0x179FF060)

namespace offsets {
struct IENIJPJLHNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65197u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJLPKMACKNF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179FF010u;
    static constexpr ::std::uintptr_t kRva_DHKAAJOEJHB = 0x179FEF60u;
    static constexpr int kSlot_DHKAAJOEJHB = 4;
    static constexpr ::std::uintptr_t kRva_FNAAJGAHIAI = 0x179FEFC0u;
    static constexpr int kSlot_FNAAJGAHIAI = 5;
    static constexpr ::std::uintptr_t kRva_IHPAKOMCHGP = 0x179FF060u;
    static constexpr int kSlot_IHPAKOMCHGP = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IENIJPJLHNJ_TypeDefinitionIndex = 65197u;
#pragma pack(push, 1)
class IENIJPJLHNJ : public ::Il2CppObject {
public:
    ::NAJKJIGFPHI* MJLPKMACKNF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAJKJIGFPHI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179FF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAJKJIGFPHI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENIJPJLHNJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAJKJIGFPHI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENIJPJLHNJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHKAAJOEJHB = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_DHKAAJOEJHB { static constexpr ::std::uintptr_t rva = 0x179FEF60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DHKAAJOEJHB"; using Fn = Fn_DHKAAJOEJHB; };
    ::System::Type* DHKAAJOEJHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENIJPJLHNJ_DHKAAJOEJHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENIJPJLHNJ_DHKAAJOEJHB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_DHKAAJOEJHB() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FNAAJGAHIAI = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FNAAJGAHIAI { static constexpr ::std::uintptr_t rva = 0x179FEFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FNAAJGAHIAI"; using Fn = Fn_FNAAJGAHIAI; };
    ::Il2CppArray<::System::Type*>* FNAAJGAHIAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENIJPJLHNJ_FNAAJGAHIAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENIJPJLHNJ_FNAAJGAHIAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_FNAAJGAHIAI() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IHPAKOMCHGP = ::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*);
    struct Hook_IHPAKOMCHGP { static constexpr ::std::uintptr_t rva = 0x179FF060u; static constexpr int slot = 6; static constexpr ::std::string_view name = "IHPAKOMCHGP"; using Fn = Fn_IHPAKOMCHGP; };
    ::System::Void IHPAKOMCHGP(::AHEFENOJHLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IENIJPJLHNJ_IHPAKOMCHGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHEFENOJHLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IENIJPJLHNJ_IHPAKOMCHGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IHPAKOMCHGP(::AHEFENOJHLH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IENIJPJLHNJ) == 0x18, "IENIJPJLHNJ size mismatch");
static_assert(offsetof(IENIJPJLHNJ, MJLPKMACKNF) == 0x10, "IENIJPJLHNJ.MJLPKMACKNF offset mismatch");
UNITYSDK_DIAG_POP
