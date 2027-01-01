#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJBAPLNPJCE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C0820)
#define PJBAPLNPJCE_FFALMOPIEND_OFFSET UNITYSDK_OFFSET(0xD3BFEC0)
#define PJBAPLNPJCE_CNMCCIGKDNF_OFFSET UNITYSDK_OFFSET(0xD3C0080)
#define PJBAPLNPJCE_LAPPCCOFMPL_OFFSET UNITYSDK_OFFSET(0xD3C0510)
#define PJBAPLNPJCE_BLJAOPKDOKJ_OFFSET UNITYSDK_OFFSET(0xD3C0610)

namespace offsets {
struct PJBAPLNPJCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GBKLKFDBLDH = 0x16870u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C0820u;
    static constexpr ::std::uintptr_t kRva_FFALMOPIEND = 0xD3BFEC0u;
    static constexpr ::std::uintptr_t kRva_CNMCCIGKDNF = 0xD3C0080u;
    static constexpr ::std::uintptr_t kRva_LAPPCCOFMPL = 0xD3C0510u;
    static constexpr ::std::uintptr_t kRva_BLJAOPKDOKJ = 0xD3C0610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJBAPLNPJCE_TypeDefinitionIndex = 69819u;
#pragma pack(push, 1)
class PJBAPLNPJCE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_GBKLKFDBLDH() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PJBAPLNPJCE_TypeDefinitionIndex, 0x16870u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJBAPLNPJCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJBAPLNPJCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFALMOPIEND = ::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*);
    struct Hook_FFALMOPIEND { static constexpr ::std::uintptr_t rva = 0xD3BFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFALMOPIEND"; using Fn = Fn_FFALMOPIEND; };
    ::System::Void FFALMOPIEND(::Google::Protobuf::ByteString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJBAPLNPJCE_FFALMOPIEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Google::Protobuf::ByteString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJBAPLNPJCE_FFALMOPIEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNMCCIGKDNF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CNMCCIGKDNF { static constexpr ::std::uintptr_t rva = 0xD3C0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNMCCIGKDNF"; using Fn = Fn_CNMCCIGKDNF; };
    ::System::Void CNMCCIGKDNF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJBAPLNPJCE_CNMCCIGKDNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJBAPLNPJCE_CNMCCIGKDNF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAPPCCOFMPL = ::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*);
    struct Hook_LAPPCCOFMPL { static constexpr ::std::uintptr_t rva = 0xD3C0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAPPCCOFMPL"; using Fn = Fn_LAPPCCOFMPL; };
    ::System::Void LAPPCCOFMPL(::LOKBAGIKJHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJBAPLNPJCE_LAPPCCOFMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LOKBAGIKJHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJBAPLNPJCE_LAPPCCOFMPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLJAOPKDOKJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BLJAOPKDOKJ { static constexpr ::std::uintptr_t rva = 0xD3C0610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJAOPKDOKJ"; using Fn = Fn_BLJAOPKDOKJ; };
    static ::System::Void BLJAOPKDOKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJBAPLNPJCE_BLJAOPKDOKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJBAPLNPJCE_BLJAOPKDOKJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJBAPLNPJCE) == 0x10, "PJBAPLNPJCE size mismatch");
UNITYSDK_DIAG_POP
