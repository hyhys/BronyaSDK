#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DB07FD0)
#define MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x1DB07FC0)

namespace MessagePack::Unity::Extension {
namespace offsets {
struct QuaternionArrayBlitFormatter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DB07FD0u;
    static constexpr ::std::uintptr_t kRva_get_TypeCode = 0x1DB07FC0u;
    static constexpr int kSlot_get_TypeCode = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaternionArrayBlitFormatter_TypeDefinitionIndex = 10297u;
#pragma pack(push, 1)
class QuaternionArrayBlitFormatter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DB07FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeCode = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeCode { static constexpr ::std::uintptr_t rva = 0x1DB07FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TypeCode"; using Fn = Fn_get_TypeCode; };
    ::System::SByte get_TypeCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_GET_TYPECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_UNITY_EXTENSION_QUATERNIONARRAYBLITFORMATTER_GET_TYPECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::SByte CallVirtual_get_TypeCode() {
        return ::unitysdk::invoke_virtual<::System::SByte>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace MessagePack::Unity::Extension
