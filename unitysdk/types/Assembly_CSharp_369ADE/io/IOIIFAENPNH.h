#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOIIFAENPNH_CTOR_OFFSET UNITYSDK_OFFSET(0xBEC8230)
#define IOIIFAENPNH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBEC81D0)
#define IOIIFAENPNH_COMPARETO_OFFSET UNITYSDK_OFFSET(0xBEC8240)

namespace offsets {
struct IOIIFAENPNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75322u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x10u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEC8230u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBEC81D0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xBEC8240u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOIIFAENPNH_TypeDefinitionIndex = 75322u;
#pragma pack(push, 1)
class IOIIFAENPNH : public ::Il2CppObject {
public:
    ::EANJILGOKBE* FJCAKOIDONG; // 0x10
    ::System::Boolean GNDCCBNILML; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEC8230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIIFAENPNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIIFAENPNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IOIIFAENPNH* (*)(::EANJILGOKBE*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBEC81D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::IOIIFAENPNH* BPLPBPMEODA(::EANJILGOKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIIFAENPNH_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IOIIFAENPNH* (*)(::EANJILGOKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIIFAENPNH_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xBEC8240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::IOIIFAENPNH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOIIFAENPNH_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::IOIIFAENPNH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOIIFAENPNH_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::IOIIFAENPNH* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOIIFAENPNH) == 0x20, "IOIIFAENPNH size mismatch");
static_assert(offsetof(IOIIFAENPNH, FJCAKOIDONG) == 0x10, "IOIIFAENPNH.FJCAKOIDONG offset mismatch");
static_assert(offsetof(IOIIFAENPNH, GNDCCBNILML) == 0x18, "IOIIFAENPNH.GNDCCBNILML offset mismatch");
UNITYSDK_DIAG_POP
