#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EDHKDLCDHKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE443D0)
#define EDHKDLCDHKO_EGBHEPJHELB_OFFSET UNITYSDK_OFFSET(0x1FE54330)
#define EDHKDLCDHKO_CBOHCPAKIKB_OFFSET UNITYSDK_OFFSET(0x1FE4D210)
#define EDHKDLCDHKO_FNAJMDCOHGG_OFFSET UNITYSDK_OFFSET(0x1FE51DF0)
#define EDHKDLCDHKO_JOFJIOODOCG_OFFSET UNITYSDK_OFFSET(0x1FE54340)

namespace offsets {
struct EDHKDLCDHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45735u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCNKCKAJIJO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE443D0u;
    static constexpr ::std::uintptr_t kRva_EGBHEPJHELB = 0x1FE54330u;
    static constexpr int kSlot_EGBHEPJHELB = 4;
    static constexpr ::std::uintptr_t kRva_CBOHCPAKIKB = 0x1FE4D210u;
    static constexpr int kSlot_CBOHCPAKIKB = 5;
    static constexpr ::std::uintptr_t kRva_FNAJMDCOHGG = 0x1FE51DF0u;
    static constexpr int kSlot_FNAJMDCOHGG = 6;
    static constexpr ::std::uintptr_t kRva_JOFJIOODOCG = 0x1FE54340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDHKDLCDHKO_TypeDefinitionIndex = 45735u;
#pragma pack(push, 1)
class EDHKDLCDHKO : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* HCNKCKAJIJO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE443D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKDLCDHKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKDLCDHKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGBHEPJHELB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_EGBHEPJHELB { static constexpr ::std::uintptr_t rva = 0x1FE54330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EGBHEPJHELB"; using Fn = Fn_EGBHEPJHELB; };
    ::System::Void EGBHEPJHELB(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKDLCDHKO_EGBHEPJHELB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKDLCDHKO_EGBHEPJHELB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EGBHEPJHELB(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CBOHCPAKIKB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CBOHCPAKIKB { static constexpr ::std::uintptr_t rva = 0x1FE4D210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CBOHCPAKIKB"; using Fn = Fn_CBOHCPAKIKB; };
    ::System::Void CBOHCPAKIKB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKDLCDHKO_CBOHCPAKIKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKDLCDHKO_CBOHCPAKIKB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CBOHCPAKIKB(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_FNAJMDCOHGG = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNAJMDCOHGG { static constexpr ::std::uintptr_t rva = 0x1FE51DF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "FNAJMDCOHGG"; using Fn = Fn_FNAJMDCOHGG; };
    ::System::Void FNAJMDCOHGG(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKDLCDHKO_FNAJMDCOHGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKDLCDHKO_FNAJMDCOHGG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FNAJMDCOHGG(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_JOFJIOODOCG = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_JOFJIOODOCG { static constexpr ::std::uintptr_t rva = 0x1FE54340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFJIOODOCG"; using Fn = Fn_JOFJIOODOCG; };
    ::System::Void JOFJIOODOCG(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EDHKDLCDHKO_JOFJIOODOCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EDHKDLCDHKO_JOFJIOODOCG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDHKDLCDHKO) == 0x18, "EDHKDLCDHKO size mismatch");
static_assert(offsetof(EDHKDLCDHKO, HCNKCKAJIJO) == 0x10, "EDHKDLCDHKO.HCNKCKAJIJO offset mismatch");
UNITYSDK_DIAG_POP
