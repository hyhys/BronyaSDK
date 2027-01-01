#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGPJCPKCPHC_CTOR_OFFSET UNITYSDK_OFFSET(0xE02EC20)
#define CGPJCPKCPHC_LBBLIMMEMCO_OFFSET UNITYSDK_OFFSET(0xE02E450)
#define CGPJCPKCPHC_HCGPKOHODNP_OFFSET UNITYSDK_OFFSET(0xE02E960)
#define CGPJCPKCPHC_MMIIPFEMLED_OFFSET UNITYSDK_OFFSET(0xE02E8D0)

namespace offsets {
struct CGPJCPKCPHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02EC20u;
    static constexpr ::std::uintptr_t kRva_LBBLIMMEMCO = 0xE02E450u;
    static constexpr int kSlot_LBBLIMMEMCO = 4;
    static constexpr ::std::uintptr_t kRva_HCGPKOHODNP = 0xE02E960u;
    static constexpr int kSlot_HCGPKOHODNP = 5;
    static constexpr ::std::uintptr_t kRva_MMIIPFEMLED = 0xE02E8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGPJCPKCPHC_TypeDefinitionIndex = 69524u;
#pragma pack(push, 1)
class CGPJCPKCPHC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPJCPKCPHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPJCPKCPHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LBBLIMMEMCO = ::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_LBBLIMMEMCO { static constexpr ::std::uintptr_t rva = 0xE02E450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LBBLIMMEMCO"; using Fn = Fn_LBBLIMMEMCO; };
    ::System::Boolean LBBLIMMEMCO(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPJCPKCPHC_LBBLIMMEMCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPJCPKCPHC_LBBLIMMEMCO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LBBLIMMEMCO(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HCGPKOHODNP = ::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*);
    struct Hook_HCGPKOHODNP { static constexpr ::std::uintptr_t rva = 0xE02E960u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCGPKOHODNP"; using Fn = Fn_HCGPKOHODNP; };
    ::System::Void HCGPKOHODNP(::RPG::Client::ChatMessageData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPJCPKCPHC_HCGPKOHODNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChatMessageData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPJCPKCPHC_HCGPKOHODNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCGPKOHODNP(::RPG::Client::ChatMessageData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_MMIIPFEMLED = ::RPG::Client::OnlinePlayRoomModule* (*)(void*, const ::MethodInfo*);
    struct Hook_MMIIPFEMLED { static constexpr ::std::uintptr_t rva = 0xE02E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMIIPFEMLED"; using Fn = Fn_MMIIPFEMLED; };
    ::RPG::Client::OnlinePlayRoomModule* MMIIPFEMLED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGPJCPKCPHC_MMIIPFEMLED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::OnlinePlayRoomModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGPJCPKCPHC_MMIIPFEMLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGPJCPKCPHC) == 0x10, "CGPJCPKCPHC size mismatch");
UNITYSDK_DIAG_POP
