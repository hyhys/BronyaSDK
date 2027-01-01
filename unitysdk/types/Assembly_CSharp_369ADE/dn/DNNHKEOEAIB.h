#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNNHKEOEAIB_CTOR_OFFSET UNITYSDK_OFFSET(0x13E8AD60)
#define DNNHKEOEAIB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x13E8A360)
#define DNNHKEOEAIB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x13E8A480)
#define DNNHKEOEAIB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E8AB40)
#define DNNHKEOEAIB_FLGGEJIJGKJ_OFFSET UNITYSDK_OFFSET(0x13E8AC50)
#define DNNHKEOEAIB_HOFFFFOKACC_OFFSET UNITYSDK_OFFSET(0x13E8A5E0)

namespace offsets {
struct DNNHKEOEAIB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62245u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNPDAPNGBFO = 0x10u;
    static constexpr ::std::size_t kField_IFCMENDDFIK = 0x18u;
    static constexpr ::std::size_t kField_CFEEKKNHLEH = 0x20u;
    static constexpr ::std::size_t kField_DBOEHPLAGHO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E8AD60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x13E8A360u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x13E8A480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E8AB40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FLGGEJIJGKJ = 0x13E8AC50u;
    static constexpr ::std::uintptr_t kRva_HOFFFFOKACC = 0x13E8A5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNNHKEOEAIB_TypeDefinitionIndex = 62245u;
#pragma pack(push, 1)
class DNNHKEOEAIB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::CloudGraphicsSettingType, ::KMCIALDOECA__JOGGJKPKDDP*>* KNPDAPNGBFO; // 0x10
    ::DHADINIAOAA* IFCMENDDFIK; // 0x18
    ::Il2CppObject* CFEEKKNHLEH; // 0x20
    ::System::Byte DBOEHPLAGHO; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E8AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x13E8A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x13E8A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E8AB40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FLGGEJIJGKJ = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FLGGEJIJGKJ { static constexpr ::std::uintptr_t rva = 0x13E8AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLGGEJIJGKJ"; using Fn = Fn_FLGGEJIJGKJ; };
    ::System::Void FLGGEJIJGKJ(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_FLGGEJIJGKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_FLGGEJIJGKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOFFFFOKACC = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_HOFFFFOKACC { static constexpr ::std::uintptr_t rva = 0x13E8A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOFFFFOKACC"; using Fn = Fn_HOFFFFOKACC; };
    ::System::Void HOFFFFOKACC(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNNHKEOEAIB_HOFFFFOKACC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNNHKEOEAIB_HOFFFFOKACC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNNHKEOEAIB) == 0x30, "DNNHKEOEAIB size mismatch");
static_assert(offsetof(DNNHKEOEAIB, KNPDAPNGBFO) == 0x10, "DNNHKEOEAIB.KNPDAPNGBFO offset mismatch");
static_assert(offsetof(DNNHKEOEAIB, IFCMENDDFIK) == 0x18, "DNNHKEOEAIB.IFCMENDDFIK offset mismatch");
static_assert(offsetof(DNNHKEOEAIB, CFEEKKNHLEH) == 0x20, "DNNHKEOEAIB.CFEEKKNHLEH offset mismatch");
static_assert(offsetof(DNNHKEOEAIB, DBOEHPLAGHO) == 0x28, "DNNHKEOEAIB.DBOEHPLAGHO offset mismatch");
UNITYSDK_DIAG_POP
