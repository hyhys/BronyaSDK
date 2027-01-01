#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKFGOOLENCD_COOGNCHJOMF_OFFSET UNITYSDK_OFFSET(0xCFC6680)
#define OKFGOOLENCD_OLHCIHEPAFD_OFFSET UNITYSDK_OFFSET(0xCFC6780)
#define OKFGOOLENCD_PACFMNIDLKH_OFFSET UNITYSDK_OFFSET(0xCFC6900)

namespace offsets {
struct OKFGOOLENCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_COOGNCHJOMF = 0xCFC6680u;
    static constexpr ::std::uintptr_t kRva_OLHCIHEPAFD = 0xCFC6780u;
    static constexpr ::std::uintptr_t kRva_PACFMNIDLKH = 0xCFC6900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKFGOOLENCD_TypeDefinitionIndex = 78432u;
#pragma pack(push, 1)
class OKFGOOLENCD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_COOGNCHJOMF = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_COOGNCHJOMF { static constexpr ::std::uintptr_t rva = 0xCFC6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COOGNCHJOMF"; using Fn = Fn_COOGNCHJOMF; };
    static ::System::Void COOGNCHJOMF(::System::String* a1, ::Il2CppObject* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFGOOLENCD_COOGNCHJOMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFGOOLENCD_COOGNCHJOMF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OLHCIHEPAFD = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLHCIHEPAFD { static constexpr ::std::uintptr_t rva = 0xCFC6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLHCIHEPAFD"; using Fn = Fn_OLHCIHEPAFD; };
    static ::System::Void OLHCIHEPAFD(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFGOOLENCD_OLHCIHEPAFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFGOOLENCD_OLHCIHEPAFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PACFMNIDLKH = ::System::Void (*)(::System::String*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*);
    struct Hook_PACFMNIDLKH { static constexpr ::std::uintptr_t rva = 0xCFC6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACFMNIDLKH"; using Fn = Fn_PACFMNIDLKH; };
    static ::System::Void PACFMNIDLKH(::System::String* a1, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKFGOOLENCD_PACFMNIDLKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::RPG::Client::BlindBox::Trade::PublicBlindBoxTradeOrder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKFGOOLENCD_PACFMNIDLKH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKFGOOLENCD) == 0x10, "OKFGOOLENCD size mismatch");
UNITYSDK_DIAG_POP
