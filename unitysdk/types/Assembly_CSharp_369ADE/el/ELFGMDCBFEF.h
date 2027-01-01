#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ELFGMDCBFEF_CTOR_OFFSET UNITYSDK_OFFSET(0x16F2B150)
#define ELFGMDCBFEF_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F2B200)
#define ELFGMDCBFEF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x16F2ABD0)
#define ELFGMDCBFEF_CGCPPMMNFDI_OFFSET UNITYSDK_OFFSET(0x16F2AC30)
#define ELFGMDCBFEF_HOCIDNHMGNK_OFFSET UNITYSDK_OFFSET(0x16F2AF40)

namespace offsets {
struct ELFGMDCBFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49032u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHBGOMGAIMO = 0x10u;
    static constexpr ::std::size_t kField_DCOPELFHOLO = 0x18u;
    static constexpr ::std::size_t kField_PPLBOGOCJGO = 0x20u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x28u;
    static constexpr ::std::uint32_t kStatic_NEAJAFLCGCP = 0x16810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F2B150u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F2B200u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x16F2ABD0u;
    static constexpr ::std::uintptr_t kRva_CGCPPMMNFDI = 0x16F2AC30u;
    static constexpr ::std::uintptr_t kRva_HOCIDNHMGNK = 0x16F2AF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELFGMDCBFEF_TypeDefinitionIndex = 49032u;
#pragma pack(push, 1)
class ELFGMDCBFEF : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* FHBGOMGAIMO; // 0x10
    ::Il2CppArray<::System::Single>* DCOPELFHOLO; // 0x18
    ::Il2CppList<::System::Int32>* PPLBOGOCJGO; // 0x20
    ::System::Int32 HDHPNOOMAGE; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NEAJAFLCGCP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ELFGMDCBFEF_TypeDefinitionIndex, 0x16810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F2B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFGMDCBFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFGMDCBFEF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F2B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFGMDCBFEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFGMDCBFEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x16F2ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::Il2CppArray<::System::Single>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFGMDCBFEF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFGMDCBFEF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CGCPPMMNFDI = ::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CGCPPMMNFDI { static constexpr ::std::uintptr_t rva = 0x16F2AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGCPPMMNFDI"; using Fn = Fn_CGCPPMMNFDI; };
    ::Il2CppList<::System::Int32>* CGCPPMMNFDI(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFGMDCBFEF_CGCPPMMNFDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFGMDCBFEF_CGCPPMMNFDI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOCIDNHMGNK = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOCIDNHMGNK { static constexpr ::std::uintptr_t rva = 0x16F2AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOCIDNHMGNK"; using Fn = Fn_HOCIDNHMGNK; };
    ::System::Int32 HOCIDNHMGNK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELFGMDCBFEF_HOCIDNHMGNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELFGMDCBFEF_HOCIDNHMGNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELFGMDCBFEF) == 0x30, "ELFGMDCBFEF size mismatch");
static_assert(offsetof(ELFGMDCBFEF, FHBGOMGAIMO) == 0x10, "ELFGMDCBFEF.FHBGOMGAIMO offset mismatch");
static_assert(offsetof(ELFGMDCBFEF, DCOPELFHOLO) == 0x18, "ELFGMDCBFEF.DCOPELFHOLO offset mismatch");
static_assert(offsetof(ELFGMDCBFEF, PPLBOGOCJGO) == 0x20, "ELFGMDCBFEF.PPLBOGOCJGO offset mismatch");
static_assert(offsetof(ELFGMDCBFEF, HDHPNOOMAGE) == 0x28, "ELFGMDCBFEF.HDHPNOOMAGE offset mismatch");
UNITYSDK_DIAG_POP
