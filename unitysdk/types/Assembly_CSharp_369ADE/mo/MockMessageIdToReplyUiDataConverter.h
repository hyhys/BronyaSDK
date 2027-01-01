#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB6C100)
#define RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_PRODUCEREPLYUIDATA_OFFSET UNITYSDK_OFFSET(0xEB6BEB0)

namespace RPG::Client {
namespace offsets {
struct MockMessageIdToReplyUiDataConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64120u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB6C100u;
    static constexpr ::std::uintptr_t kRva_ProduceReplyUiData = 0xEB6BEB0u;
    static constexpr int kSlot_ProduceReplyUiData = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MockMessageIdToReplyUiDataConverter_TypeDefinitionIndex = 64120u;
#pragma pack(push, 1)
class MockMessageIdToReplyUiDataConverter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB6C100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProduceReplyUiData = ::RPG::Client::MessageReplyUiData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ProduceReplyUiData { static constexpr ::std::uintptr_t rva = 0xEB6BEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ProduceReplyUiData"; using Fn = Fn_ProduceReplyUiData; };
    ::RPG::Client::MessageReplyUiData* ProduceReplyUiData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_PRODUCEREPLYUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MessageReplyUiData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MOCKMESSAGEIDTOREPLYUIDATACONVERTER_PRODUCEREPLYUIDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MessageReplyUiData* CallVirtual_ProduceReplyUiData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MessageReplyUiData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MockMessageIdToReplyUiDataConverter) == 0x10, "MockMessageIdToReplyUiDataConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
