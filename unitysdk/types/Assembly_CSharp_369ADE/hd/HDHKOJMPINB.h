#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HDHKOJMPINB_CTOR_OFFSET UNITYSDK_OFFSET(0x176E3870)
#define HDHKOJMPINB_AHBICKLBPBH_OFFSET UNITYSDK_OFFSET(0x176E3880)
#define HDHKOJMPINB_EJNIADKOHKG_OFFSET UNITYSDK_OFFSET(0x176E3990)

namespace offsets {
struct HDHKOJMPINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176E3870u;
    static constexpr ::std::uintptr_t kRva_AHBICKLBPBH = 0x176E3880u;
    static constexpr int kSlot_AHBICKLBPBH = 4;
    static constexpr ::std::uintptr_t kRva_EJNIADKOHKG = 0x176E3990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HDHKOJMPINB_TypeDefinitionIndex = 84770u;
#pragma pack(push, 1)
class HDHKOJMPINB : public ::Il2CppObject {
public:
    ::JJFJNKDHOCC* DAOOLMNKPEC; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
    ::GOGFNPKEDAL* CEFLLELKFOP; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::GOGFNPKEDAL*, ::JJFJNKDHOCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176E3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::GOGFNPKEDAL* a2, ::JJFJNKDHOCC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHKOJMPINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::GOGFNPKEDAL*, ::JJFJNKDHOCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHKOJMPINB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AHBICKLBPBH = ::BCFAKEGJPKN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AHBICKLBPBH { static constexpr ::std::uintptr_t rva = 0x176E3880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AHBICKLBPBH"; using Fn = Fn_AHBICKLBPBH; };
    ::BCFAKEGJPKN* AHBICKLBPBH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHKOJMPINB_AHBICKLBPBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCFAKEGJPKN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHKOJMPINB_AHBICKLBPBH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::BCFAKEGJPKN* CallVirtual_AHBICKLBPBH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::BCFAKEGJPKN*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EJNIADKOHKG = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_EJNIADKOHKG { static constexpr ::std::uintptr_t rva = 0x176E3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJNIADKOHKG"; using Fn = Fn_EJNIADKOHKG; };
    ::System::Void EJNIADKOHKG(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDHKOJMPINB_EJNIADKOHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDHKOJMPINB_EJNIADKOHKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HDHKOJMPINB) == 0x28, "HDHKOJMPINB size mismatch");
static_assert(offsetof(HDHKOJMPINB, DAOOLMNKPEC) == 0x10, "HDHKOJMPINB.DAOOLMNKPEC offset mismatch");
static_assert(offsetof(HDHKOJMPINB, OMLAHOMDEID) == 0x18, "HDHKOJMPINB.OMLAHOMDEID offset mismatch");
static_assert(offsetof(HDHKOJMPINB, CEFLLELKFOP) == 0x20, "HDHKOJMPINB.CEFLLELKFOP offset mismatch");
UNITYSDK_DIAG_POP
