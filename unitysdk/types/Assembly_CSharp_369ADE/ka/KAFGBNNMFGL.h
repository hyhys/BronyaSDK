#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAFGBNNMFGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F5600)
#define KAFGBNNMFGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC1F5680)
#define KAFGBNNMFGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1F6030)
#define KAFGBNNMFGL_PAHMFNJPGCD_OFFSET UNITYSDK_OFFSET(0xC1F5DC0)

namespace offsets {
struct KAFGBNNMFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54884u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFJGMKPFPOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F5600u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC1F5680u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1F6030u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_PAHMFNJPGCD = 0xC1F5DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFGBNNMFGL_TypeDefinitionIndex = 54884u;
#pragma pack(push, 1)
class KAFGBNNMFGL : public ::Il2CppObject {
public:
    using u_u_c = ::KAFGBNNMFGL__u_u_c;
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* NFJGMKPFPOC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NAELLAJBMAC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NAELLAJBMAC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NAELLAJBMAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC1F5680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1F6030u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PAHMFNJPGCD = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_PAHMFNJPGCD { static constexpr ::std::uintptr_t rva = 0xC1F5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAHMFNJPGCD"; using Fn = Fn_PAHMFNJPGCD; };
    ::System::Boolean PAHMFNJPGCD(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFGBNNMFGL_PAHMFNJPGCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFGBNNMFGL_PAHMFNJPGCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFGBNNMFGL) == 0x30, "KAFGBNNMFGL size mismatch");
static_assert(offsetof(KAFGBNNMFGL, NFJGMKPFPOC) == 0x28, "KAFGBNNMFGL.NFJGMKPFPOC offset mismatch");
UNITYSDK_DIAG_POP
