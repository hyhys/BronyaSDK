#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6C240)
#define RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_PRODUCEMESSAGEUIDATA_OFFSET UNITYSDK_OFFSET(0xEB6C110)

namespace RPG::Client {
namespace offsets {
struct MockMessageIdToUiDataConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6C240u;
    static constexpr ::std::uintptr_t kRva_ProduceMessageUiData = 0xEB6C110u;
    static constexpr int kSlot_ProduceMessageUiData = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MockMessageIdToUiDataConverter_TypeDefinitionIndex = 64121u;
#pragma pack(push, 1)
class MockMessageIdToUiDataConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProduceMessageUiData = ::RPG::Client::MessageUiData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ProduceMessageUiData { static constexpr ::std::uintptr_t rva = 0xEB6C110u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ProduceMessageUiData"; using Fn = Fn_ProduceMessageUiData; };
    ::RPG::Client::MessageUiData* ProduceMessageUiData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_PRODUCEMESSAGEUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageUiData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKMESSAGEIDTOUIDATACONVERTER_PRODUCEMESSAGEUIDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MessageUiData* CallVirtual_ProduceMessageUiData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageUiData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MockMessageIdToUiDataConverter) == 0x10, "MockMessageIdToUiDataConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
