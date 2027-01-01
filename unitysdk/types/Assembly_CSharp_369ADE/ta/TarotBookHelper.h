#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKHELPER_INITVIEW_OFFSET UNITYSDK_OFFSET(0xF654F90)
#define RPG_CLIENT_TAROTBOOKHELPER_DESTROYVIEW_OFFSET UNITYSDK_OFFSET(0xF6552D0)

namespace RPG::Client {
namespace offsets {
struct TarotBookHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75750u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_InitView = 0xF654F90u;
    static constexpr ::std::uintptr_t kRva_DestroyView = 0xF6552D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookHelper_TypeDefinitionIndex = 75750u;
#pragma pack(push, 1)
class TarotBookHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_InitView = ::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::IBookletView*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InitView { static constexpr ::std::uintptr_t rva = 0xF654F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitView"; using Fn = Fn_InitView; };
    static ::System::Void InitView(::RPG::Client::UIController* a1, ::RPG::Client::IBookletView* a2, ::RPG::Client::Booklet* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKHELPER_INITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIController*, ::RPG::Client::IBookletView*, ::RPG::Client::Booklet*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKHELPER_INITVIEW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_DestroyView = ::System::Void (*)(::RPG::Client::IBookletView*, const ::MethodInfo*);
    struct Hook_DestroyView { static constexpr ::std::uintptr_t rva = 0xF6552D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyView"; using Fn = Fn_DestroyView; };
    static ::System::Void DestroyView(::RPG::Client::IBookletView* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKHELPER_DESTROYVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IBookletView*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKHELPER_DESTROYVIEW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookHelper) == 0x10, "TarotBookHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
