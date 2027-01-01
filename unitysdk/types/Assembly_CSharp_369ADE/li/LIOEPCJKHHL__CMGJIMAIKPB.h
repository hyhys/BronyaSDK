#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIOEPCJKHHL_CMGJIMAIKPB_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D5910)
#define LIOEPCJKHHL_CMGJIMAIKPB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D5920)

namespace offsets {
struct LIOEPCJKHHL__CMGJIMAIKPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52082u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D5910u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6D5920u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIOEPCJKHHL__CMGJIMAIKPB_TypeDefinitionIndex = 52082u;
#pragma pack(push, 1)
class LIOEPCJKHHL__CMGJIMAIKPB : public ::Il2CppObject {
public:
    ::RPG::Client::UIScrollIntoViewTarget* OJAHLJGABMJ; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIScrollIntoViewTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOEPCJKHHL_CMGJIMAIKPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIScrollIntoViewTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOEPCJKHHL_CMGJIMAIKPB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6D5920u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIOEPCJKHHL_CMGJIMAIKPB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIOEPCJKHHL_CMGJIMAIKPB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIOEPCJKHHL__CMGJIMAIKPB) == 0x18, "LIOEPCJKHHL__CMGJIMAIKPB size mismatch");
static_assert(offsetof(LIOEPCJKHHL__CMGJIMAIKPB, OJAHLJGABMJ) == 0x10, "LIOEPCJKHHL__CMGJIMAIKPB.OJAHLJGABMJ offset mismatch");
UNITYSDK_DIAG_POP
