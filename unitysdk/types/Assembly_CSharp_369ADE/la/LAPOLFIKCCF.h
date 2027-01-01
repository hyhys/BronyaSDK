#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LAPOLFIKCCF_CTOR_OFFSET UNITYSDK_OFFSET(0xC5B3BD0)
#define LAPOLFIKCCF_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0xC5B36C0)
#define LAPOLFIKCCF_AKBJLLBEAJL_OFFSET UNITYSDK_OFFSET(0xC5B3820)

namespace offsets {
struct LAPOLFIKCCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64907u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCCALPJDKAH = 0x1A250u;
    static constexpr ::std::uint32_t kStatic_GLOLNLDCKEM = 0x6E70u;
    static constexpr ::std::uint32_t kStatic_EPFHHGKHJOG = 0x6E74u;
    static constexpr ::std::uint32_t kStatic_IJCDEINGADN = 0x6E78u;
    static constexpr ::std::uint32_t kStatic_PGFBFDJIDLM = 0x6E7Cu;
    static constexpr ::std::uint32_t kStatic_CENECBNFGLD = 0x6E80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5B3BD0u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0xC5B36C0u;
    static constexpr ::std::uintptr_t kRva_AKBJLLBEAJL = 0xC5B3820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAPOLFIKCCF_TypeDefinitionIndex = 64907u;
#pragma pack(push, 1)
class LAPOLFIKCCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_LCCALPJDKAH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x1A250u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_GLOLNLDCKEM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x6E70u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_EPFHHGKHJOG() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x6E74u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IJCDEINGADN() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x6E78u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PGFBFDJIDLM() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x6E7Cu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_CENECBNFGLD() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(LAPOLFIKCCF_TypeDefinitionIndex, 0x6E80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5B3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPOLFIKCCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPOLFIKCCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0xC5B36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    static ::System::Void ELEPDOMDAGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPOLFIKCCF_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPOLFIKCCF_ELEPDOMDAGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AKBJLLBEAJL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_AKBJLLBEAJL { static constexpr ::std::uintptr_t rva = 0xC5B3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBJLLBEAJL"; using Fn = Fn_AKBJLLBEAJL; };
    static ::System::String* AKBJLLBEAJL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAPOLFIKCCF_AKBJLLBEAJL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAPOLFIKCCF_AKBJLLBEAJL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAPOLFIKCCF) == 0x10, "LAPOLFIKCCF size mismatch");
UNITYSDK_DIAG_POP
