#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKLKEGGJMCF_CTOR_OFFSET UNITYSDK_OFFSET(0x16D32050)
#define AKLKEGGJMCF_KHHLFGHOCJP_OFFSET UNITYSDK_OFFSET(0x16D31DC0)
#define AKLKEGGJMCF_IABDOKJBELH_OFFSET UNITYSDK_OFFSET(0x16D31EC0)

namespace offsets {
struct AKLKEGGJMCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D32050u;
    static constexpr ::std::uintptr_t kRva_KHHLFGHOCJP = 0x16D31DC0u;
    static constexpr int kSlot_KHHLFGHOCJP = 4;
    static constexpr ::std::uintptr_t kRva_IABDOKJBELH = 0x16D31EC0u;
    static constexpr int kSlot_IABDOKJBELH = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKLKEGGJMCF_TypeDefinitionIndex = 86087u;
#pragma pack(push, 1)
class AKLKEGGJMCF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D32050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKEGGJMCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKEGGJMCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHLFGHOCJP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KHHLFGHOCJP { static constexpr ::std::uintptr_t rva = 0x16D31DC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHHLFGHOCJP"; using Fn = Fn_KHHLFGHOCJP; };
    ::System::Boolean KHHLFGHOCJP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKEGGJMCF_KHHLFGHOCJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKEGGJMCF_KHHLFGHOCJP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHHLFGHOCJP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IABDOKJBELH = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IABDOKJBELH { static constexpr ::std::uintptr_t rva = 0x16D31EC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IABDOKJBELH"; using Fn = Fn_IABDOKJBELH; };
    ::System::Void IABDOKJBELH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKLKEGGJMCF_IABDOKJBELH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKLKEGGJMCF_IABDOKJBELH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IABDOKJBELH(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKLKEGGJMCF) == 0x10, "AKLKEGGJMCF size mismatch");
UNITYSDK_DIAG_POP
