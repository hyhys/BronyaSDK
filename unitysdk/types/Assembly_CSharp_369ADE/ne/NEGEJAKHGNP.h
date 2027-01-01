#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEGEJAKHGNP_CTOR_OFFSET UNITYSDK_OFFSET(0xCBD9530)
#define NEGEJAKHGNP_MOKNCFJICIC_OFFSET UNITYSDK_OFFSET(0xCBD95C0)
#define NEGEJAKHGNP_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xCBD9840)
#define NEGEJAKHGNP_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCBD96B0)
#define NEGEJAKHGNP_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xCBD98D0)
#define NEGEJAKHGNP_HMDICJEOJIC_OFFSET UNITYSDK_OFFSET(0xCBD99B0)

namespace offsets {
struct NEGEJAKHGNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82536u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MLCJLNMNFDP = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBD9530u;
    static constexpr ::std::uintptr_t kRva_MOKNCFJICIC = 0xCBD95C0u;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xCBD9840u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCBD96B0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xCBD98D0u;
    static constexpr ::std::uintptr_t kRva_HMDICJEOJIC = 0xCBD99B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEGEJAKHGNP_TypeDefinitionIndex = 82536u;
#pragma pack(push, 1)
class NEGEJAKHGNP : public ::Il2CppObject {
public:
    ::Il2CppList<::JIFOHHBPBFJ*>* MLCJLNMNFDP; // 0x10
    ::CILLDIMPAIN* FKINCGODJEP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBD9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOKNCFJICIC = ::System::Void (*)(void*, ::JIFOHHBPBFJ*, const ::MethodInfo*);
    struct Hook_MOKNCFJICIC { static constexpr ::std::uintptr_t rva = 0xCBD95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOKNCFJICIC"; using Fn = Fn_MOKNCFJICIC; };
    ::System::Void MOKNCFJICIC(::JIFOHHBPBFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_MOKNCFJICIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIFOHHBPBFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_MOKNCFJICIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::JIFOHHBPBFJ*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xCBD9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::JIFOHHBPBFJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIFOHHBPBFJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCBD96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xCBD98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDICJEOJIC = ::System::Void (*)(::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HMDICJEOJIC { static constexpr ::std::uintptr_t rva = 0xCBD99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDICJEOJIC"; using Fn = Fn_HMDICJEOJIC; };
    static ::System::Void HMDICJEOJIC(::AOPFJGOELGI* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEGEJAKHGNP_HMDICJEOJIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AOPFJGOELGI*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEGEJAKHGNP_HMDICJEOJIC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEGEJAKHGNP) == 0x20, "NEGEJAKHGNP size mismatch");
static_assert(offsetof(NEGEJAKHGNP, MLCJLNMNFDP) == 0x10, "NEGEJAKHGNP.MLCJLNMNFDP offset mismatch");
static_assert(offsetof(NEGEJAKHGNP, FKINCGODJEP) == 0x18, "NEGEJAKHGNP.FKINCGODJEP offset mismatch");
UNITYSDK_DIAG_POP
