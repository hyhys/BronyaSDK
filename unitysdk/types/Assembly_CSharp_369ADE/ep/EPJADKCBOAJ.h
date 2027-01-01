#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EPJADKCBOAJ_LNAOLJDFKEK_OFFSET UNITYSDK_OFFSET(0x16FBEFB0)
#define EPJADKCBOAJ_LNAOLJDFKEK_OFFSET_2 UNITYSDK_OFFSET(0x16FBF020)
#define EPJADKCBOAJ_NICGGMHKICB_OFFSET UNITYSDK_OFFSET(0x16FBF390)

namespace offsets {
struct EPJADKCBOAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LNAOLJDFKEK = 0x16FBEFB0u;
    static constexpr ::std::uintptr_t kRva_LNAOLJDFKEK_2 = 0x16FBF020u;
    static constexpr ::std::uintptr_t kRva_NICGGMHKICB = 0x16FBF390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPJADKCBOAJ_TypeDefinitionIndex = 86024u;
#pragma pack(push, 1)
class EPJADKCBOAJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LNAOLJDFKEK = ::System::Int32 (*)(::LDOFMKMAKBE*, const ::MethodInfo*);
    struct Hook_LNAOLJDFKEK { static constexpr ::std::uintptr_t rva = 0x16FBEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAOLJDFKEK"; using Fn = Fn_LNAOLJDFKEK; };
    static ::System::Int32 LNAOLJDFKEK(::LDOFMKMAKBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJADKCBOAJ_LNAOLJDFKEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::LDOFMKMAKBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJADKCBOAJ_LNAOLJDFKEK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LNAOLJDFKEK_2 = ::System::Int32 (*)(::LDOFMKMAKBE*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LNAOLJDFKEK_2 { static constexpr ::std::uintptr_t rva = 0x16FBF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNAOLJDFKEK"; using Fn = Fn_LNAOLJDFKEK_2; };
    static ::System::Int32 LNAOLJDFKEK_2(::LDOFMKMAKBE* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJADKCBOAJ_LNAOLJDFKEK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::LDOFMKMAKBE*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJADKCBOAJ_LNAOLJDFKEK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NICGGMHKICB = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NICGGMHKICB { static constexpr ::std::uintptr_t rva = 0x16FBF390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICGGMHKICB"; using Fn = Fn_NICGGMHKICB; };
    static ::System::Void NICGGMHKICB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPJADKCBOAJ_NICGGMHKICB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPJADKCBOAJ_NICGGMHKICB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPJADKCBOAJ) == 0x10, "EPJADKCBOAJ size mismatch");
UNITYSDK_DIAG_POP
