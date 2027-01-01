#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/as/AstraFXDataNode.h"

#define RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8F1C40)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD8F1C20)
#define RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISRECEIVER_OFFSET UNITYSDK_OFFSET(0xD8F1C30)

namespace RPG::Client::AstraFX {
namespace offsets {
struct AstraFXDataReceiver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77043u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8F1C40u;
    static constexpr ::std::uintptr_t kRva_get_IsProvider = 0xD8F1C20u;
    static constexpr int kSlot_get_IsProvider = 13;
    static constexpr ::std::uintptr_t kRva_get_IsReceiver = 0xD8F1C30u;
    static constexpr int kSlot_get_IsReceiver = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFXDataReceiver_TypeDefinitionIndex = 77043u;
#pragma pack(push, 1)
class AstraFXDataReceiver : public ::RPG::Client::AstraFX::AstraFXDataNode {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8F1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProvider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProvider { static constexpr ::std::uintptr_t rva = 0xD8F1C20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsProvider"; using Fn = Fn_get_IsProvider; };
    ::System::Boolean get_IsProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISPROVIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProvider() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsReceiver = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReceiver { static constexpr ::std::uintptr_t rva = 0xD8F1C30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsReceiver"; using Fn = Fn_get_IsReceiver; };
    ::System::Boolean get_IsReceiver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISRECEIVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASTRAFX_ASTRAFXDATARECEIVER_GET_ISRECEIVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsReceiver() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFXDataReceiver) == 0x48, "AstraFXDataReceiver size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::AstraFX
