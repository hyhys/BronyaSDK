#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJIFOFPHIJO_CTOR_OFFSET UNITYSDK_OFFSET(0xE586B20)
#define CJIFOFPHIJO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xE586B70)
#define CJIFOFPHIJO_JPNENBMFGJI_OFFSET UNITYSDK_OFFSET(0xE5875B0)

namespace offsets {
struct CJIFOFPHIJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBDCGPKDBIK = 0x10u;
    static constexpr ::std::size_t kField_DPFFHBGECKM = 0x18u;
    static constexpr ::std::size_t kField_GJLPMPKOCBB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE586B20u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xE586B70u;
    static constexpr ::std::uintptr_t kRva_JPNENBMFGJI = 0xE5875B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIFOFPHIJO_TypeDefinitionIndex = 78525u;
#pragma pack(push, 1)
class CJIFOFPHIJO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::CJIFOFPHIJO__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::CJIFOFPHIJO__u_u_c_u_DisplayClass1_1;
    using u_u_c_u_DisplayClass1_2 = ::CJIFOFPHIJO__u_u_c_u_DisplayClass1_2;
    ::RPG::Client::Pet::IPetInstanceRepository* EBDCGPKDBIK; // 0x10
    ::System::Single DPFFHBGECKM; // 0x18
    ::System::Single GJLPMPKOCBB; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE586B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::Pet::IPetInstanceRepository* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Pet::IPetInstanceRepository*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::BlindBox::Pool::IBlindBoxOpenResult* (*)(void*, ::ABOIDFLIHMB*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xE586B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::BlindBox::Pool::IBlindBoxOpenResult* BPLPBPMEODA(::ABOIDFLIHMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IBlindBoxOpenResult* (*)(void*, ::ABOIDFLIHMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JPNENBMFGJI = ::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet* (*)(void*, ::Proto::Item*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JPNENBMFGJI { static constexpr ::std::uintptr_t rva = 0xE5875B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPNENBMFGJI"; using Fn = Fn_JPNENBMFGJI; };
    ::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet* JPNENBMFGJI(::Proto::Item* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_JPNENBMFGJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet* (*)(void*, ::Proto::Item*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_JPNENBMFGJI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIFOFPHIJO) == 0x20, "CJIFOFPHIJO size mismatch");
static_assert(offsetof(CJIFOFPHIJO, EBDCGPKDBIK) == 0x10, "CJIFOFPHIJO.EBDCGPKDBIK offset mismatch");
static_assert(offsetof(CJIFOFPHIJO, DPFFHBGECKM) == 0x18, "CJIFOFPHIJO.DPFFHBGECKM offset mismatch");
static_assert(offsetof(CJIFOFPHIJO, GJLPMPKOCBB) == 0x1C, "CJIFOFPHIJO.GJLPMPKOCBB offset mismatch");
UNITYSDK_DIAG_POP
