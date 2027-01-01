#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPAGGDLHIND_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA8BD0)
#define NPAGGDLHIND_DMIAKCFEDKH_OFFSET UNITYSDK_OFFSET(0xCDA8C00)

namespace offsets {
struct NPAGGDLHIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDA8BD0u;
    static constexpr ::std::uintptr_t kRva_DMIAKCFEDKH = 0xCDA8C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPAGGDLHIND_TypeDefinitionIndex = 51102u;
#pragma pack(push, 1)
class NPAGGDLHIND : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDA8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPAGGDLHIND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPAGGDLHIND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DMIAKCFEDKH = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_DMIAKCFEDKH { static constexpr ::std::uintptr_t rva = 0xCDA8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIAKCFEDKH"; using Fn = Fn_DMIAKCFEDKH; };
    ::System::Double DMIAKCFEDKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPAGGDLHIND_DMIAKCFEDKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPAGGDLHIND_DMIAKCFEDKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
