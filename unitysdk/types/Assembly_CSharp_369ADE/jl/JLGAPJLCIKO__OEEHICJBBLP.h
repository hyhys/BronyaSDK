#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JLGAPJLCIKO_OEEHICJBBLP_CTOR_OFFSET UNITYSDK_OFFSET(0xC15F740)
#define JLGAPJLCIKO_OEEHICJBBLP_EQUALS_OFFSET UNITYSDK_OFFSET(0xC160AD0)
#define JLGAPJLCIKO_OEEHICJBBLP_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC160BE0)

namespace offsets {
struct JLGAPJLCIKO__OEEHICJBBLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73875u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPHFNPNCLMC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC15F740u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xC160AD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xC160BE0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLGAPJLCIKO__OEEHICJBBLP_TypeDefinitionIndex = 73875u;
#pragma pack(push, 1)
class JLGAPJLCIKO__OEEHICJBBLP : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 LPHFNPNCLMC; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC15F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_OEEHICJBBLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_OEEHICJBBLP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xC160AD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_OEEHICJBBLP_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_OEEHICJBBLP_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xC160BE0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLGAPJLCIKO_OEEHICJBBLP_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLGAPJLCIKO_OEEHICJBBLP_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLGAPJLCIKO__OEEHICJBBLP) == 0x20, "JLGAPJLCIKO__OEEHICJBBLP size mismatch");
static_assert(offsetof(JLGAPJLCIKO__OEEHICJBBLP, LPHFNPNCLMC) == 0x10, "JLGAPJLCIKO__OEEHICJBBLP.LPHFNPNCLMC offset mismatch");
UNITYSDK_DIAG_POP
