#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CBEHFOHEBJA_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C1FE0)
#define CBEHFOHEBJA_GMMPDHKEENL_OFFSET UNITYSDK_OFFSET(0xD7C1EE0)
#define CBEHFOHEBJA_HKGGOFJDBCH_OFFSET UNITYSDK_OFFSET(0xD7C1F60)

namespace offsets {
struct CBEHFOHEBJA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81521u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENHJNFHIKJA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7C1FE0u;
    static constexpr ::std::uintptr_t kRva_GMMPDHKEENL = 0xD7C1EE0u;
    static constexpr ::std::uintptr_t kRva_HKGGOFJDBCH = 0xD7C1F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CBEHFOHEBJA_TypeDefinitionIndex = 81521u;
#pragma pack(push, 1)
class CBEHFOHEBJA : public ::Il2CppObject {
public:
    ::PJJODAICACC* ENHJNFHIKJA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7C1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEHFOHEBJA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEHFOHEBJA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMMPDHKEENL = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_GMMPDHKEENL { static constexpr ::std::uintptr_t rva = 0xD7C1EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMMPDHKEENL"; using Fn = Fn_GMMPDHKEENL; };
    ::System::Void GMMPDHKEENL(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEHFOHEBJA_GMMPDHKEENL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEHFOHEBJA_GMMPDHKEENL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKGGOFJDBCH = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*);
    struct Hook_HKGGOFJDBCH { static constexpr ::std::uintptr_t rva = 0xD7C1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGGOFJDBCH"; using Fn = Fn_HKGGOFJDBCH; };
    ::System::Void HKGGOFJDBCH(::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CBEHFOHEBJA_HKGGOFJDBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ComicDessert::ComicDessertSceneRoot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CBEHFOHEBJA_HKGGOFJDBCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CBEHFOHEBJA) == 0x18, "CBEHFOHEBJA size mismatch");
static_assert(offsetof(CBEHFOHEBJA, ENHJNFHIKJA) == 0x10, "CBEHFOHEBJA.ENHJNFHIKJA offset mismatch");
UNITYSDK_DIAG_POP
