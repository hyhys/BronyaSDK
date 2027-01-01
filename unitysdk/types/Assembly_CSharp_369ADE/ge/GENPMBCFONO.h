#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GENPMBCFONO_CTOR_OFFSET UNITYSDK_OFFSET(0x1746D6F0)
#define GENPMBCFONO_GETFORMAT_OFFSET UNITYSDK_OFFSET(0x1746D1C0)
#define GENPMBCFONO_FORMAT_OFFSET UNITYSDK_OFFSET(0x1746D240)

namespace offsets {
struct GENPMBCFONO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53890u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1746D6F0u;
    static constexpr ::std::uintptr_t kRva_GetFormat = 0x1746D1C0u;
    static constexpr int kSlot_GetFormat = 4;
    static constexpr ::std::uintptr_t kRva_Format = 0x1746D240u;
    static constexpr int kSlot_Format = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GENPMBCFONO_TypeDefinitionIndex = 53890u;
#pragma pack(push, 1)
class GENPMBCFONO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1746D6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENPMBCFONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENPMBCFONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormat = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetFormat { static constexpr ::std::uintptr_t rva = 0x1746D1C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFormat"; using Fn = Fn_GetFormat; };
    ::Il2CppObject* GetFormat(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENPMBCFONO_GETFORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENPMBCFONO_GETFORMAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetFormat(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Format = ::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::IFormatProvider*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x1746D240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, ::System::IFormatProvider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENPMBCFONO_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::Il2CppObject*, ::System::IFormatProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENPMBCFONO_FORMAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::String* CallVirtual_Format(::System::String* a1, ::Il2CppObject* a2, ::System::IFormatProvider* a3) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GENPMBCFONO) == 0x10, "GENPMBCFONO size mismatch");
UNITYSDK_DIAG_POP
