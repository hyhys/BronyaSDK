#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDRIStateOperation.h"

#define PROTORYPEOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0xD501120)
#define PROTORYPEOPERATION_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xD500ED0)
#define PROTORYPEOPERATION_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xD500F80)
#define PROTORYPEOPERATION_DHFBDMHFNIK_OFFSET UNITYSDK_OFFSET(0xD501030)

namespace offsets {
struct ProtorypeOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48993u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_show = 0x18u;
    static constexpr ::std::size_t kField_prototypeID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD501120u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xD500ED0u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xD500F80u;
    static constexpr int kSlot_LJBCDJNNBJH = 6;
    static constexpr ::std::uintptr_t kRva_DHFBDMHFNIK = 0xD501030u;
    static constexpr int kSlot_DHFBDMHFNIK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtorypeOperation_TypeDefinitionIndex = 48993u;
#pragma pack(push, 1)
class ProtorypeOperation : public ::FDRIStateOperation {
public:
    ::System::Boolean show; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 prototypeID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD501120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTORYPEOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTORYPEOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xD500ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTORYPEOPERATION_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTORYPEOPERATION_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xD500F80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTORYPEOPERATION_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTORYPEOPERATION_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_DHFBDMHFNIK = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_DHFBDMHFNIK { static constexpr ::std::uintptr_t rva = 0xD501030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DHFBDMHFNIK"; using Fn = Fn_DHFBDMHFNIK; };
    ::System::Void DHFBDMHFNIK(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PROTORYPEOPERATION_DHFBDMHFNIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PROTORYPEOPERATION_DHFBDMHFNIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DHFBDMHFNIK(::FiveDimRenderingItem* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtorypeOperation) == 0x20, "ProtorypeOperation size mismatch");
static_assert(offsetof(ProtorypeOperation, show) == 0x18, "ProtorypeOperation.show offset mismatch");
static_assert(offsetof(ProtorypeOperation, prototypeID) == 0x1C, "ProtorypeOperation.prototypeID offset mismatch");
UNITYSDK_DIAG_POP
