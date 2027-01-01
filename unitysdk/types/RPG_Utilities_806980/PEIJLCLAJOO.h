#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PEIJLCLAJOO_CTOR_OFFSET UNITYSDK_OFFSET(0x20DBF9C0)
#define PEIJLCLAJOO_SET_OFFSET UNITYSDK_OFFSET(0x20DBF760)
#define PEIJLCLAJOO_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x20DBF940)

namespace offsets {
struct PEIJLCLAJOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36898u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGBBNIDJOII = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DBF9C0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x20DBF760u;
    static constexpr int kSlot_Set = 4;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x20DBF940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEIJLCLAJOO_TypeDefinitionIndex = 36898u;
#pragma pack(push, 1)
class PEIJLCLAJOO : public ::Il2CppObject {
public:
    ::System::String* BGBBNIDJOII; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DBF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEIJLCLAJOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEIJLCLAJOO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x20DBF760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEIJLCLAJOO_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEIJLCLAJOO_SET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Set(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MNGGAOFNGIP = ::System::String* (*)(::AJKLCFNAHBH*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x20DBF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    static ::System::String* MNGGAOFNGIP(::AJKLCFNAHBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEIJLCLAJOO_MNGGAOFNGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::AJKLCFNAHBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEIJLCLAJOO_MNGGAOFNGIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEIJLCLAJOO) == 0x18, "PEIJLCLAJOO size mismatch");
static_assert(offsetof(PEIJLCLAJOO, BGBBNIDJOII) == 0x10, "PEIJLCLAJOO.BGBBNIDJOII offset mismatch");
UNITYSDK_DIAG_POP
